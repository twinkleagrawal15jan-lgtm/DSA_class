#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int rev = 0;
    int orignal = n;
    while (n > 0)
    {
        int digit = n % 10;
        rev = rev * 10 + digit;
        n = n / 10;
    }
    if (rev == orignal)
    {
        cout << "palindrome" << endl;
    }
    else
    {
        cout << "not palindrome" << endl;
    }
    return 0;
}