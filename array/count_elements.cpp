

#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;

    int arr[int(1e5)] = {};
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    long long sum = 0;
    for (int i = 0; i < n; i++)
        sum += arr[i];
    double avg = 1.0 * sum / n;
    int ct = 0;
    for (int i = 0; i < n; i++)
        if (arr[i] > avg)
            ct++;
    cout << ct << endl;

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}