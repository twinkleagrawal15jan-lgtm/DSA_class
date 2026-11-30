//An element leader hota hai agar woh apne right side ke har element se
// strictly greater ho. Last element automatically leader hota hai.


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

    int mx = arr[n - 1];

    for (int i = n - 2; i >= 0; i--)
    {
        if (arr[i] > mx)
        {
            mx = arr[i];
        }
    }

    cout << mx;

    return 0;
}

// input-
// // 6
// // 16 17 4 3 5 2

// output-// 17