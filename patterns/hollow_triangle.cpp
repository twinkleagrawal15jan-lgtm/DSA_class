#include <iostream>
using namespace std;
int main()
{
    int n=8;
    
    for (int i = 1; i <= n; i++)
    {
        if (i == 1)
            cout << "*";

        else if (i == n)
        {
            for (int j = 1; j <= n; j++)

                cout << "*";
        }
        else
        {
            cout << "*";

            for (int j = 1; j <= i - 2; j++)
            {
                cout << " ";
            }

            cout << "*";
        }
        cout << endl;
    }
    return 0;
}

//        *
//        **         
//        * *
//        *  *
//        *   *
//        *    *
//        *     *
//        ********