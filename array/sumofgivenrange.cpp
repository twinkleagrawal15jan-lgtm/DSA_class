#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int arr[int(1e5)] = {};
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int l, r;
    cin >> l >> r;
    long long sum = 0;
    for (int i = l; i <= r; i++)
    {
        sum = sum + arr[i];
    }
    cout << sum<<endl;

    return 0;
}

// 5
// 1 2 3 4 5
// 2 4
// 12