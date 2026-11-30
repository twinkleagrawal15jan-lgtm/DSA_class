#include <iostream>
using namespace std;

int change(int x, int &y)

{
    x = 200;
    y = 400;
    return x;
}

int main()
{
    int a, b;
    a = 7;
    b = 4;
    change(a, b);
    cout << a << " " << b << endl;
    return 0;
}