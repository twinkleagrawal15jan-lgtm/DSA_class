//Given. N compute the sum of all prime numbers p with p<=n



#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    long long sum = 0;

    for (int i = 2; i <= n; i++)
    {
        int prime = 1;

        for (int j = 2; j * j <= i; j++)
        {
            if (i % j == 0)
            {
                prime = 0;
                break;
            }
        }

        if (prime == 1)
        {
            sum += i;
        }
    }

    cout << sum;

    return 0;
}
