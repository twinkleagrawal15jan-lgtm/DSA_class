//reverse a particular range like 
//input
//5
// 1 2 3 4 5
// 1 3

//output
//1 4 3 2 5

#include <iostream>

using namespace std;

int main()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int l, r;
    cin >> l >> r;
    for (int i = l; i < r; i++)
    {
        swap(arr[l], arr[r]);
        l++;
        r--;
    }
    for (int i = 0; i < n; i++)
    {
        cout << arr[i];
        cout << endl;
    }

    return 0;
}
