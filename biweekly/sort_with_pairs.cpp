#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

int main() 
{
    int n;
    cin >> n;
    
    pair<int, int> arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i].first >> arr[i].second;
    }
    
    // Bubble Sort
    for(int i = 0; i < n - 1; i++)
    {
        for(int j = 0; j < n - i - 1; j++) // Added missing opening brace '{'
        {
            // 1. Sort by SECOND value in ascending order
            if(arr[j].second > arr[j+1].second)
            {
                swap(arr[j], arr[j+1]);
            }
            // 2. If SECOND values are equal, sort by FIRST value in descending order
            else if(arr[j].second == arr[j+1].second && arr[j].first < arr[j+1].first)
            {
                swap(arr[j], arr[j+1]); // Added missing swap
            }
        } // Added closing brace for inner loop
    } // Added closing brace for outer loop
    
    // Print outside the sorting loops
    for(int i = 0; i < n; i++)
    {
        cout << arr[i].first << " " << arr[i].second << endl; // Fixed arr[i+1] to arr[i]
    }
    
    return 0;
}



