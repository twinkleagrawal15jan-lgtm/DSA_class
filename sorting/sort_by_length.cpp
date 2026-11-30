#include <iostream>
using namespace std;
int length(int num)
{
    int count=0;
    if(num==0)
    return 1;

    while(num!=0){
        count ++;
        num=num/10;
    }
    return count;
}
void insertionsort(int arr[], int n)
{
    for (int i = 1; i < n; i++)
    {
        for (int j = i; j > 0; j--)
        {
                if (length(arr[j]) < length(arr[j - 1]))
                swap(arr[j], arr[j - 1]);
            else
                break;
        }
    }
}
int main()
{
   int arr[] = {2, 5000, 723, 19, 42, 3};
    int n = 6;

    insertionsort(arr, n);

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
  
}

// output-
// 2 3 19 42 723 5000