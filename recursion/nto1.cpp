// print n  to 1

#include<iostream>
using namespace std;


void pnto1(int n)
 {
 if(n==0)
 return;
  cout<<n<< endl;
 pnto1(n-1);
}

int main()
{
   pnto1(4);
return 0;
}
