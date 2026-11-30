#include <iostream>
using namespace std;

void insertionsort(int arr[], int n)
{
    for (int i = 1; i < n; i++)
    {
        for (int j = i; j > 0; j--)
        {
            if (abs(arr[j]) < abs(arr[j - 1]))

                swap(arr[j], arr[j - 1]);
            else
                break;
        }
    }
}
int main()
{
    int arr[] = {2, 1, 4, 3, -20, 4, 50};
    int n = sizeof(arr) / sizeof(int);
    insertionsort(arr, n);
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}


// output-
// 1 2 3 4 4 -20 50 