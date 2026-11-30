#include <iostream>
using namespace std;

void insertionsort(int arr[], int n)
{
    for (int i = 1; i < n; i++)
    {
        for (int j = i; j > 0; j--)
        {
            if (arr[j] < arr[j - 1])
                swap(arr[j], arr[j - 1]);
            else
                break;
        }
    }
}
int main() {
  int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
   insertionsort(arr,n);
    for(int i=0;i<n;i++)
        {
            cout<<arr[i]<<" ";
        }
    return 0;
}


// output-
// {2, 5, 7, 9, 4, 3}
// to
// 2 3 4 5 7 9 