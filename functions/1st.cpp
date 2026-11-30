

//5.print all prime numbers upto n

#include<iostream>
using namespace std;

int isprime(int n)
{
    if(n<=1)
    {
        return 0;
}

    for(int i=2;i*i<=n;i++)
    {
        if(n%i==0)
        {
            return 0;
        }
      
    }
      return 1;
}
int main()
{
 int n=10;
 cout<<isprime(n)<<endl;
    return 0;
}


//6.Checking if the number is prime numbers or not
//7.print the digits in the sum of digits of a number



//8.Function to calculate the sum of digits

// #include <iostream>
// using namespace std;

// int getDigitSum(int n) {
//     int sum = 0;
//     if (n < 0) {
//         n = -n;
//     }
//     while (n > 0) {
//         sum += n % 10;  
//         n /= 10;       
//     } 
//     return sum;
// }

// int main() {
//     int number;
    
//  
//     cin >> number;
    
    
//     int result = getDigitSum(number);
    
//     cout <<result << endl;
    
//     return 0;
// }
