#include<iostream>
using namespace std;

void bubblesort(int arr[],int n)
{
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-i-1;j++)
        // here only n-1 to j-i-1 hua hai bcz we dont need to check the last pair again and again
        {
            if(arr[j]>arr[j+1])
            {
                swap(arr[j],arr[j+1]);
            }
        }
    }
}

int main() {
  int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    bubblesort(arr,n);
    for(int i=0;i<n;i++)
        {
            cout<<arr[i]<<" ";
        }
    return 0;
}