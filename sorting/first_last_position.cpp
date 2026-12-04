
// You are given an array of N integers sorted in non-decreasing order, 
// and an integer target T. Print two 0-indexed positions on a single line, separated by one space:
// Sample Input 0

// 6
// 5 7 7 8 8 10
// 8
// Sample Output 0

// 3 4

#include <iostream>
using namespace std;

int main()
{
    int n, T;
    cin >> n;

    int arr[n];

    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cin >> T;

    int start = -1, end = -1;

    for(int i = 0; i < n; i++)
    {
        if(arr[i] == T)
        {
            if(start == -1)
            {
                start = i;
            }

            end = i;
        }
    }

    cout << start << " " << end;

    return 0;
}