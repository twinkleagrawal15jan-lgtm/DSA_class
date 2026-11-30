//one method when x^y-1*x^1 so that -1 and 1 cancel


// #include<iostream>
// using namespace std;
// int power(int x,int y){
//     if(y==0)
//     return 1;
//     return power(x,y-1)*x;
// }
// int main()
// {
// int x,y;
// x=5;
// y=3;
//  cout<<power( x,y)<<endl;
//  return 0;
// }


//other way (x*x)^y/2 

#include<iostream>
using namespace std;
int power(int x,int y)
{
if(y==0)
    return 1;
    if(y%2==0){
        return power(x*x,y/2);  
    }
    else
   return power(x*x,y/2)*x;
}
int main()
{
int x,y;
x=5;
y=3;
 cout<<power( x,y)<<endl;
 return 0;
}