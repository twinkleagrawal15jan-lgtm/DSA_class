//3 integers are coprime if gcd (a b c)==1 print yes if they are coprime otherwise no
#include <iostream>
using namespace std;

int gcd(int a, int b)
{
    while (b != 0)
    {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main()
{
    int a, b, c;
    cin >> a >> b >> c;

    int g = gcd(gcd(a, b), c);

    if (g == 1)
        cout << "YES";
    else
        cout << "NO";

    return 0;
}
