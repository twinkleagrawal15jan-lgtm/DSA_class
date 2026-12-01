
// we have to sort the array of pairs in ascending order of second column 
// and if the second column is same then we have to sort in descending order of first column.


#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

void bubble_sort(int arr[][2],int n){
    for(int i =0; i< n -1; i++){
        for(int j =0 ; j<n-i-1; j++)
        {
         if(arr[j][1]>arr[j+1][1]) swap(arr[j],arr[j+1]);            //condition 1 = we have to swap in the ascending order of second column
         else if(arr[j][1]==arr[j+1][1] && arr[j][0]<arr[j+1][0]){   //condition 2= after swapping in the ascending order of second column, if the second column is same then we have to swap in the descending order of first column
         swap(arr[j],arr[j+1]);
        }
        }
       
    }
}
int main() {
    int row;
    cin>>row ;
    int arr[row][2];
    for(int i =0 ; i< row ; i++){
        for(int col=0 ; col<2 ;col++){ //col max=2
        cin>>arr[i][col];
        }
    }
    bubble_sort(arr,row);
    for(int i =0 ; i< row ; i++){
        for(int col=0 ; col<2 ;col++){ //col max=2
        cout<<arr[i][col]<<" ";
        }
        cout<<endl;
    }
    return 0;
}


// input-

// 6
// 1 2
// 5 1
// 4 2
// 3 1
// 3 7
// 7 2


// Sample Output 1

// 5 1
// 3 1
// 7 2
// 4 2
// 1 2
// 3 7