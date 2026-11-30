#include <iostream>
using namespace std;

void insertionsort(int arr[], int n)
{
    for (int i = 1; i < n; i++)
    {
        for (int j = i; j > 0; j--)
        {
            if (arr[j]%3 <arr[j - 1]%3)

                swap(arr[j], arr[j - 1]);
            else
                break;
        }
    }
}
int main()
{
     int arr[] = {1,2, 5, -7, 9, 4, 3};
    int n = sizeof(arr) / sizeof(int);
    insertionsort(arr, n);
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}

// output-
// -7 9 3 1 4 2 5

// arranges elements in ascending order of their remainders.

// Initially:

// 1  2  5  -7  9  4  3

//remainders
// 1  2  2  -1  0  1  0


// on sorting Their remainders become:

// -1  0  0  1  1  2  2

// so print the index after sorting by remainder:

// -7  9  3  1  4  2  5

