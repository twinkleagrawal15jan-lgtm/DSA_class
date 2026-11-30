//Find a * b using the sum property and recursion.


#include <iostream>
using namespace std;

int multiply(int a, int b)
{
    if (b == 0)
        return 0;

    return a + multiply(a, b - 1);
}

int main()
{
    int a, b;

    cout << "Enter a and b: ";
    cin >> a >> b;

    cout << "Product = " << multiply(a, b)<<endl;

    return 0;
}

