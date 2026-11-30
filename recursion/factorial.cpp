#include <iostream>
using namespace std;

int fact(int n)
{
    if (n == 0)
        return 0;
    int fact = 1;

    for (int i = 1; i <= n; i++)

    {
        fact = fact * i;
    }
    return fact;
}
int main()
{
    cout << fact(7) << endl;
}