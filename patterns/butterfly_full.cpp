#include <iostream>
using namespace std;

int main()
{
    int n = 5;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << j;
        }

        for (int j = 1; j <= 2 * (n - i) - 1; j++)
        {
            cout << " ";
        }

        if (i == n)
        {
            for (int j = i-1; j >=  1; j--)
            {
                cout << j;
            }
        }
        else
        {
            for (int j = i; j >= 1; j--)
            {
                cout << j;
            }
        }

        cout << endl;
    }

 for (int i = n-1; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << j;
        }

        for (int j = 1; j <= 2 * (n - i) - 1; j++)
        {
            cout << " ";
        }

        if (i == n)
        {
            for (int j = i-1; j >= 1; j--)
            {
                cout << j;
            }
        }
        else
        {
            for (int j = i; j >= 1; j--)
            {
                cout << j;
            }
        }

        cout << endl;
    }
    
    return 0;
}


// 1       1
// 12     21
// 123   321
// 1234 4321
// 123451234
// 1234 4321
// 123   321
// 12     21
// 1       1