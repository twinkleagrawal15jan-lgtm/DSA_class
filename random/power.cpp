#include <iostream>
using namespace std;
int main()
{
    int base, exponent;
    cin >> base >> exponent;
    long long ans = 1;
    for (int i = 1; i <= exponent; i++)
    {
        ans = ans * base;
    }
    cout << ans;

    return 0;
}