#include <iostream>
using namespace std;

int main()
{
    int n = 4;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n - i; j++)
        {
            cout << " ";
        }

        for (int j = 1; j <= i; j++)
        {
            if ((i + j) % 2 == 0)
                cout << "0";
            else
                cout << "1";
        }

        cout << endl;
    }

    return 0;
}

//    0
//   10
//  010
// 1010


#include <iostream>
using namespace std;

int main()
{
    int n = 4;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n - i; j++)
        {
            cout << " ";
        }

        for (int j = 1; j <= i; j++)
        {
            if ((i + j) % 2 == 0)
                cout << "1";
            else
                cout << "0";
        }

        cout << endl;
    }

    return 0;
}


//    1
//   01
//  101
// 0101