#include <iostream>
using namespace std;

int swap(int &x, int &y)
 
{
    x = x + y - (y = x);
    cout << x << " " << y << endl;
    return x;
}

int main()
{
    int a, b;
    a = 7;
    b = 4;
    swap(a, b);
    cout << a << " " << b << endl;
    return 0;
}