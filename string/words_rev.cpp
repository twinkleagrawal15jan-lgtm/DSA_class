#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    string str="a good   example";
    reverse(str.begin(),str.end());
    cout<<str;
   
    return 0;
}

//input-
// a good   example

// output-
// elpmaxe   doog a