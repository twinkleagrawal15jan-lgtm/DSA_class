#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    long long a = 1;
    long long b = 1;
    if (n == 1 || n == 2)
        cout << "1";
    else
    {
        for (int i = 3; i <= n; i++)
        {
            long long c = a + b;
            a = b;
            b = c;
        }

        cout << b;
    }
    return 0;
}