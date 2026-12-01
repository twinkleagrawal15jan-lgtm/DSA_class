#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include<string>
using namespace std;


int main() {
    int n;
    cin>>n;
   string arr[3]={"Fizz","Buzz","FizzBuzz"};
    for(int i=1;i<=n;i++)
    {

    if(i%3==0 && i%5==0) cout<<arr[2]<<endl;  
    else if(i%3==0) cout<<arr[0]<<endl;
    else if(i%5==0)   cout<<arr[1]<<endl;
    else cout<<i<<endl;

    }
    return 0;
}

//   or


#include <iostream>
using namespace std; 

int main()
 {
   int n;
    cin>>n;
    for(int i=1;i<=n;i++)
        {
             if(i%3==0&&i%5==0) cout<<"FizzBuzz\n";
             else if(i%3==0) cout<<"Fizz\n";
             else if(i%5==0) cout<<"Buzz\n";
             else cout<<i<<endl;
        }
    return 0;
}


// Sample Input 1
// 4

// Sample Output 1
// 1
// 2
// Fizz
// 4




// Sample Input 2
// 20

// Sample Output 2
// 1
// 2
// Fizz
// 4
// Buzz
// Fizz
// 7
// 8
// Fizz
// Buzz
// 11
// Fizz
// 13
// 14
// FizzBuzz
// 16
// 17
// Fizz
// 19
// Buzz