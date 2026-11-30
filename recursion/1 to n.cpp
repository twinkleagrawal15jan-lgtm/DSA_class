//print 1 to n

#include<iostream>
using namespace std;

 void p1ton(int n)
 {
 if(n==0)
 
 return;
 
 p1ton(n-1);
 cout<<n<< endl;

}

int main()
{
    p1ton(4);
return 0;
}