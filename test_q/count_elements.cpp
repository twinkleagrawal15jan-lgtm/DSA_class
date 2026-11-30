//Integers count how many elements tricky greater than the difference max- min of array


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

    int mx = arr[0];
    int mn = arr[0];

    for (int i = 1; i < n; i++)
    {
        if (arr[i] > mx)
            mx = arr[i];

        if (arr[i] < mn)
            mn = arr[i];
    }

    int diff = mx - mn;
    int count = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] > diff)
            count++;
    }

    cout << count;

    return 0;
}


// 5
// 2 5 8 10 12

// output-1