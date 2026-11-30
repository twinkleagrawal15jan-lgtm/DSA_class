//find greatest of arrar by function calling itself



#include <iostream>
using namespace std;

int arr[100];

int greatest(int n)
{
    int max = arr[0];

    for(int i = 1; i < n; i++)
    {
        if(arr[i] > max)
        {
            max = arr[i];
        }
    }

    return max;
}

int main()
{
    int n;
    cout << "Enter size: ";
    cin >> n;

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "Greatest = " << greatest(n);

    return 0;
}