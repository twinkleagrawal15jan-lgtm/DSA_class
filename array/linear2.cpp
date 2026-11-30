
#include <iostream>

using namespace std;

int linear(int arr[],int size,int target)
{
    for(int i=0;i<size;i++)
    {
        if(arr[i]==target)
  return i;
        
    }
    return -1;
}

int main() {
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int x;
    cin >>x;
    cout<<linear(arr,n,x);
  
    return 0;
}


//  Sample Input 0

// 5
// 1 2 3 4 5
// 3
// Sample Output 0

// 2
