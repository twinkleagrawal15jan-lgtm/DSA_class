#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    long long a = 0;
    long long b = 1;
    long long nextterm = 0;
    for (int i = 1; i <= n; i++)
    {
        if (i == 1)
            cout << a << " ";

        else if (i == 2)
            cout << b << " ";

        else

        {
            nextterm = a + b;
            a = b;
            b = nextterm;

            cout << nextterm <<" ";
        }
    }

    return 0;
}