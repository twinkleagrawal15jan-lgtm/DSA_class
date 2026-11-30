#include <iostream>
using namespace std;

int main()
{
    int n = 5;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n - i; j++)
        {
            cout << "  ";
        }
        for (int j = 1; j <= i; j++)
        {
            cout << char('A'+j-1) << " ";
        }
        for (int j = i - 1; j >= 1; j--)
        {
            cout << char('A'+j-1) << " ";
        }

        cout << endl;
    }

    for (int i = n-1; i >= 1; i--)
    {
        for (int j = 1; j <= n - i; j++)
        {
            cout << "  ";
        }
        for (int j = 1; j <= i; j++)
        {
            cout << char('A'+j-1) << " ";
        }
        for (int j = i - 1; j >= 1; j--)
        {
            cout << char('A'+j-1) << " ";
        }

        cout << endl;
    }
    return 0;
}

//         A 
//       A B A 
//     A B C B A 
//   A B C D C B A 
// A B C D E D C B A 
//   A B C D C B A 
//     A B C B A 
//       A B A 
//         A 