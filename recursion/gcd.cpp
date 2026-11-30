//gcd of 2 no 

#include<iostream>
using namespace std;
int gcd(int a, int b)
{ 
    if(b==0)
    return a;
    return gcd(b,a%b);
}
int main()
    {
     int a,b;
     a=18;
     b=12;
     cout<<gcd(a,b)<<endl;
     return 0;
    }

// Step. 	a	b	  a % b        (remainder)	        Next
// 1	   48	18	48 ÷ 18 = 2   remainder 12  	go to (18, 12)
// 2	   18	12	18 ÷ 12 = 1   remainder 6	    go to (12, 6)
// 3	   12	6	12 ÷ 6 = 2    remainder 0.  	go to (6, 0)
// 4	   6	0	b is 0, so    stop	answer = 6