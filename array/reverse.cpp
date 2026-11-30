//reverse whole array
//output

// 5
// 1 2 3 4 5

// 5
// 4
// 3
// 2
// 1

#include<iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    int arr[n];
  for(int i=0;i<n;i++){
    cin>>arr[i];
  }
  int i=0;
  int j=n-1;
  while(i<j)
  {
    swap(arr[i],arr[j]);
    i++;
    j--;
  }
  for(int i=0;i<n;i++)
  {
    cout<<arr[i]<<endl;
  }
   
    return 0;
}
