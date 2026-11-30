#include <iostream>
using namespace std;

int main()
{
    int n, i;
    cin >> n;
    int evensum = 0;
    int oddsum = 0;
    while (i <= n)
    {

        if (i % 2 == 0)
            evensum = evensum + i;
        else
        {
            oddsum = oddsum + i;
        }
        i++;
    }
    cout << evensum << " " << oddsum;
    return 0;
}

// output-
// 8
// 20 16




#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int evensum = 0;
    int oddsum = 0;
    while (n > 0)
    {
        int digit = n % 10;

        if (digit % 2 == 0)
            evensum = evensum + digit;
        else
        {
            oddsum = oddsum + digit;
        }
        n = n / 10;
    }
    cout << evensum << " " << oddsum;
    return 0;
}

// output
// 8
//  8 0
