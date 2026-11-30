#include <iostream>
using namespace std;
int main()
{
    int a, b;
    cin >> a >> b;

    while (a > 0)
    {
        int t = a;
        a = b % a;
        b = t;
    }

    cout << b;
    return 0;
}