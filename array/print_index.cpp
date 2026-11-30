
// hackerrank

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
    int key;
    cin >> key;
    int a = -1; // if key does not exist then print -1
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            a = i;
            break;
        }
    }

    cout << a << endl;
    return 0;
}

//5 
// 1 2 3 4 5
// 4
// 3