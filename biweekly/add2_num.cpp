#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    string s1,s2;
    cin>>s1>>s2;
    int i=s1.size()-1;
    int j=s2.size()-1;
    
    int c=0;
    string ans= "";
    while(i>=0|| j>=0 ||c>0)
{
    int a=i>=0 ? s1[i]-'0' : 0;
    int b=j>=0 ? s2[j]-'0' : 0;
    int sum =a+b+c;
    ans +=char(sum%10 + '0');
    c=sum/10;
    i--;
    j--;
    
}

reverse(ans.begin(), ans.end());
    cout << ans << endl;
    

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
    return 0;
}