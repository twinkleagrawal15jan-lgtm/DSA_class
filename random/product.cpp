
#include <iostream>
using namespace std;

int product(int a, int b)
{
    return a * b;
}

int main()
{
    int a, b;
    cin >> a >> b;

    cout << product(a, b);

    return 0;
}

// with test case t

#include <iostream>
using namespace std;

int product(int x, int y)
{
    cout << x * y << endl;
    return 0;
}

int main()
{
    int t;
    cin >> t;
    for (int i = 1; i <= t; i++)
    {
        int x, y;
        cin >> x >> y;
        product(x, y);
    }

    return 0;
}