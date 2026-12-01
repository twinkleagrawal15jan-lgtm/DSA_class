// Find the 3rd largest and 4th largest element of the array if they exist.
//  If the array doesn't have a 3rd largest or 4th largest element, print -1 in that place.
//    If there are duplicate elements it doesn't matter: just print the 3rd and 4th largest element after sorting the array.
// Sample Input 1

// 5
// 1 2 3 4 5

// Sample Output 1
// 3 2

#include <vector>
#include <algorithm>
#include <iostream>

using namespace std;
int main()
{
    int n;
    cin>>n;
    
    vector<int>arr(n);
    for(int i=0;i<n;i++) cin>>arr[i];
    sort(arr.begin(),arr.end());

    if(n<=2) cout<<"-1"<<" "<<"-1";
     else if(n<=3) cout<<arr[0]<<" "<<"-1";
     else cout<<arr[n-3]<<" "<<arr[n-4]<<endl;


return 0;
}
// Basically, we have to sort the array and then print the third largest and the fourth largest. 
// When the elements are sorted, the largest one will be at the back, and the second largest will be at the second-last position. 
// As the last element is n - 1, the second largest element is n - 2 so on..

// 10
// 1 1 1 2 2 2 3 3 3 3
// 3 3