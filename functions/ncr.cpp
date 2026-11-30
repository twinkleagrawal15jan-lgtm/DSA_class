// nCr of a digit

#include <iostream>
using namespace std;

int factorial(int n)
{
    int fact = 1;
    for (int i = 1; i <= n; i++)
    {
        fact = fact * i;
    }
    return fact;
}
int nCr(int n, int r)
{
    int n_fact = factorial(n);
    int r_fact = factorial(r);
    int n_r_fact = factorial(n - r);

    return n_fact / (r_fact * n_r_fact);
}

int main()
{
    int n = 8;
    int r = 2;
    cout << nCr(n, r) << endl;
    return 0;
}