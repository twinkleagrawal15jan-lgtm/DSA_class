// Given an array, reverse the elements of the array from the 1st index to the (n-2)th index (both inclusive, 0-indexed). The first and last elements stay in place.

// Sample Input 1
// 5
// 1 2 3 4 5

// Sample Output 1
// 1 4 3 2 5

// Sample Input 2
// 3
// 1 2 3

// Sample Output 2
// 1 2 3

#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>

using namespace std;

void rev(long long arr[],int n)
{
    for(int i=0;i<n/2;i++)
    {
        if(i!=0)
    swap(arr[i],arr[n-i-1]);
    }

    
}
int main()
{
    int n;
    cin>>n;
    long long arr[n];;
    for(int i=0;i<n;i++)
    cin>>arr[i];
    rev(arr,n);
    for(int i=0;i<n;i++)
    cout<<arr[i]<<" ";
    
}

// or

#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++) cin>>arr[i];
    for(int i=1;i<n/2;i++) swap(arr[i],arr[n-i-1]);

    //  When i = 1
    // 1 < 2 = true
    // It swaps arr[1] (which is 2) with arr[5 - 1 - 1] = arr[3] (which is 4)
    //The list is now 1, 4, 3, 2, 5

    for(int i=0;i<n;i++) cout<<arr[i]<<' ';
    cout<<endl;
    return 0;
}