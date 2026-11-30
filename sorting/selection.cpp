// Write and run C++ online using this editor.
#include <iostream>
using namespace std;
void selectionsort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int minind = i;
        for (int j = i + 1; j < n; j++)
            if (arr[j] < arr[minind])
                minind = j;
        swap(arr[i], arr[minind]);
    }
}

int main() {
  int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    selectionsort(arr,n);
    for(int i=0;i<n;i++)
        {
            cout<<arr[i]<<" ";
        }
    return 0;
}