
#include <iostream>

using namespace std;

int main()
{
    int arr[] = {2, 3, 4, 6, 4, 5};

    int len = sizeof(arr) / sizeof(arr[0]);

    int mx = arr[0];

    for (int i = 1; i < len; i++)
    {
        mx = max(arr[i], mx);
    }

    // Print inverted building
    for (int row = 1; row <= mx; row++)
    {
        for (int col = 1; col <= len; col++)
        {
            if (arr[col - 1] >= row)
            {
                cout << "*";
            }
            else
            {
                cout << " ";
            }

            cout << "\t";
        }

        cout << endl;
    }

    // Print array values
    for (int i = 0; i < len; i++)
    {
        cout << arr[i] << "\t";
    }

    return 0;
}
