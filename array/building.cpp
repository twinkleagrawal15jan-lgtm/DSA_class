#include <iostream>
using namespace std;
int main()
{
    int arr[] = {2, 1, 5, 7, 3, 9, 6};
    int n = sizeof(arr) / sizeof(int);
    int mxe = arr[0];
    for (int i = 1; i < n; i++)
        mxe = max(mxe, arr[i]);
    for (int row = 1; row <= n; row++)
    {
        int ht = mxe - row + 1;
        for (int col = 1; col <= n; col++)
        {
            if (arr[col - 1] >= ht)
                cout << "*";
            else
                cout << " ";
            cout << "\t";
        }
        cout << endl;
    }

    return 0;
}
