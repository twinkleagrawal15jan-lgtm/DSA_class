#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include<string>
using namespace std;

void bubblesort(string arr[],int n)
{
    for(int i=0;i<n-1;i++)
    {
         bool swapped = false;   //or simply can be done without a flag. 
        for (int j = 0; j<n -i -1; j++)
        {
            if (arr[j].length() > arr[j + 1].length())
            {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }
        if (!swapped) break;    
    }
}

int main() {
    int n;
    cin>>n;
    string arr[n];
    for(int i=0;i<n;i++)
    cin>>arr[i];
    bubblesort(arr,n);
    for(int i=0;i<n;i++)
    cout<<arr[i]<<endl; 
    return 0;
}



// Sample Input 0

// 5
// apple
// hi
// banana
// kiwi
// fig
// Sample Output 0

// hi
// fig
// kiwi
// apple
// banana