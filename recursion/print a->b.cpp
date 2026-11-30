// print no from a to b 1<=a<=b<=10^5

#include<iostream>
using namespace std;

void printn(int a,int b)
{
if(a>b)
return;             //OR    
printn(a+1,b);   //cout<<b<<endl; 
cout<<a<<endl;   //printn(a,b-1);

return;
}
int main()
{
int a=3,b=7;

printn(a,b);
return 0;
}


// print no from a to b 1<=a,b<=10^5
//output - 345678

// #include<iostream>
// using namespace std;

// void printn(int a,int b)
// {
//     if(a==b)
//     {
//     cout<<a<<endl;
//     return;
//     }
//      cout<<a<<endl;
//     if(a<b)
//     printn(a+1,b);  

    
//     else 
//     printn(a-1,b);
// return;
// }
// int main()
// {
//   int a=3,b=8;
//     printn(a,b);
//     return 0;
// }



// print no from a to b 1<=a,b<=10^5
//output - 876543

// #include<iostream>
// using namespace std;

// void printn(int a,int b)
// {
//     if(a==b)
//     {
//     cout<<a<<endl;
//     return;
//     }
    
//     if(a<b){
//     printn(a+1,b);  

//      cout<<a<<endl;}
//     else 
//     printn(a,b-1);
// return;
// }
// int main()
// {
//   int a=3,b=8;
//     printn(a,b);
//     return 0;
// }


