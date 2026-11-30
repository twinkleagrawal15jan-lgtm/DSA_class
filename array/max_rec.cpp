#include <iostream>
using namespace std;

int fmax(int arr[], int index, int n)
{
    // base
    //return array max
    if (index == n - 1)
        return arr[index];
    // rec
    int ram = fmax(arr, index + 1, n);
    return max(arr[index], ram);
}

int main()
{
    int arr[] = {2, 1, 3, 7, 4, 9, 5, -6, 2, -1};

    int len = sizeof(arr) / sizeof(int);
    cout << fmax(arr, 0, len);

    return 0;
}

//for optimisation by 2 parameters instead of 3

// include <iostream>
// using namespace std;

// int fmax(int arr[],int index)
// {
// //base
//     if(index==0)
//         return arr[index];
//     //rec
//     int ram=fmax(arr,index-1);
//     return max(arr[index],ram);
// }

// int main() {
//     int arr[]={2,1,3,7,4,9,5,-6,2,-1};
   
//     int len=sizeof(arr)/sizeof(int);
//    cout<<fmax(arr,0,len);
   
//     return 0;
// }