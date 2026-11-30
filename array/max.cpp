#include <climits>
#include <iostream>

using namespace std;

int main() {
    int nums[]={22,13,5,1,-15};
    int size=5;

    int largest=INT_MIN;
    for(int i=0;i<size;i++)
        {
            if(nums[i]>largest)
               largest=nums[i];
        }
    cout<<"smallest="<<largest<<endl;
    // Write C++ code here

  
    return 0;
}