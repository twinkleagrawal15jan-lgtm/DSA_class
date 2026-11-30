
#include <iostream>
using namespace std;

int reverse(int n)
{
    int sum = 0;
    
    while (n > 0)
    {
        int digit = n % 10;
        sum = sum + digit;
        n = n / 10;
    }

    int count = 0;

    while (sum > 0)
    {
        int digit = sum % 10;
        count++;
        sum = sum / 10;
    }

    return count;
}

int main()
{
    int n;
    cin >> n;

    cout << reverse(n);
    return 0;
}
