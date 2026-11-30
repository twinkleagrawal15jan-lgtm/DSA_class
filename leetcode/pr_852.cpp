#include<iostream>
#include<vector>

using namespace std;

class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int n=arr.size();

        if(arr[0]>arr[1])
        return 0;
        if(arr[n-1]>arr[n-2])
        return n-1;
        int lo=1,hi=n-2;
        while(lo<=hi)
        {
            int mid=lo+(hi-lo)/2;
            if(arr[mid-1]<arr[mid] && arr[mid]>arr[mid+1]) return mid;
            else if(arr[mid+1]>arr[mid]) lo=mid+1;
            else hi=mid-1;
        }
        return -1;
    }
};



//or by apna colloge -
#include<iostream>
#include<vector>

using namespace std;
class Solution {
public:
int peakIndexInMountainArray(vector<int>& A)
{
int st=1 ,end=A.size()-2;

while(st<=end)
{
    int mid= st+(end-st)/2;

    if(A[mid-1]<A[mid]&& A[mid]> A[mid+1]){
        return mid;
    }
    else if(A[mid-1]<A[mid])
    {
        st=mid+1;
    }
     else
    {
    end=mid-1;
    }
}
return -1;
}
}; 