#include<iostream>
using namespace std;

int linear(int arr[],int target,int size)
{
for(int i=0;i<size;i++)
{
    if(arr[i]==target)
    {
        return i;
    }
}
return -1;
}
int main(){

int arr[]={1,3,4,67,54,6};
int target=54;
int size=6;
cout<<linear(arr, target, size)<<endl; 
return 0;
}

// Sample Input 0

// 5
// 1 2 3 4 5
// 3
// Sample Output 0

// 2