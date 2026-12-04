
// Write and run C++ online using this editor.

#include<iostream>
using namespace std;

void bubblesort(int arr[],int n)
{
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-i-1;j++)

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
            cout<<arr[i]<<" ";  //printing the sorted array
        }
    cout<<endl;
    cout<<arr[n-2]<<" "; //printing the second largest element in the sorted array
    return 0;
}

// 6
// 8 3 5 6 2 3 
// 2 3 3 5 6 8 
// 6 