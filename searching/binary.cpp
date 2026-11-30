#include <iostream>
using namespace std ;
int binary_search(int arr[],int n ,int tar){
    // time complexity = log(n) base 2 
    int st=0; int end=n-1;
    while(st<=end){
        int mid=st+(end-st)/2; //optimised from (st+end)/2 
        if(tar>arr[mid]) st=mid+1;
        else if(tar<arr[mid]) end=mid-1;
        else return mid;
    }
    return -1;
}
int main() {
    int n,tar ; cin>>n;
    int arr[n];
    for(int i =0 ; i<n ; i++) cin>>arr[i];
    cin>>tar;
    cout<<binary_search(arr,n,tar);
    return 0;
}