#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int orignal = n;
    int sum = 0;
    while (n > 0)
    {
        int d = n % 10;
        sum = sum + d * d * d;
        n = n / 10;
    }
    if (sum == orignal)
        cout << "armstrong" << endl;
    else
    {
        cout << "not" << endl;
    }
    return 0;
}