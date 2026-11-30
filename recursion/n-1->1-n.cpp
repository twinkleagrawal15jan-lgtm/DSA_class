//print n to 1 then 1 to n 43211234

#include<iostream>
using namespace std;

 void p1ton(int n)
 {
 if(n==0)
 return;
 p1ton(n-1);
 cout<<n<< endl;
}
void pnto1(int n)
 {
 if(n==0)
 return;
  cout<<n<< endl;
 pnto1(n-1);
}
void specialp(int n)
{
    if(n == 0) return;
    cout << n << endl;     // Prints n before recursive call
    specialp(n - 1);       // Recurses down to 1
    cout << n << endl;     // Prints n after recursive call (unwinding stack)
}
int main()
{
    specialp(4);
return 0;
}
