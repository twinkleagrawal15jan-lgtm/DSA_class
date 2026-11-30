//when (a>b)


// #include<iostream>
// using namespace std;
// int gcd(int a,int b)
// {
//     while(a>0)
//     {
//         int temp=a;
//         a=b%a;
//         b=temp;
//     }
// return b;
// }
// int main()
// {
//     int a,b;
//     a=36;
//     b=1676;
//     cout<<gcd(a,b)<<endl;
//     return 0;
// }



//when (a<b)


// #include<iostream>
// using namespace std;

// int gcd(int a, int b)
// {
//     while (b > 0)
//     {
//         int temp = b;
//         b = a % b;
//         a = temp;
//     }
//     return a;
// }

// int main()
// {
//     int a, b;
//     a = 1676;
//     b = 36;
//     cout << gcd(a, b) << endl;
//     return 0;
// }


//gcd by repetative substraction

#include<iostream>
using namespace std;

int gcd(int a, int b)
{
    while(a!=b)
    {
        if(a>b)
        {
            a=a-b;
        }
        else 
        b=b-a;
    }
    return a;
}
int main()
{
    int a,b;
    a=48;
    b=18;
     cout << gcd(a, b) << endl;
    return 0;
}

// Step	 a	b	Which is bigger?	Action
// 1	48	18	a	                a = 48 - 18 = 30
// 2	30	18	a	                a = 30 - 18 = 12
// 3	12	18  b	                b = 18 - 12 = 6
// 4	12	6	a	                a = 12 - 6 = 6
// 5	6	6	equal	stop, return 6