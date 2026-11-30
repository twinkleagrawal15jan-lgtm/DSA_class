
#include <iostream>
using namespace std;

int main()
{
    string s;
    getline(cin, s);

    int freq[26] = {0};

    for (int i = 0; i < s.size(); i++)
    {
        char ch = s[i];
        freq[ch - 'a']++;
    }

    for (int i = 0; i < 26; i++)
    {
        if (freq[i] > 0)
        {
            cout << char(i + 'a') << " = " << freq[i] << endl;
        }
    }

    return 0;
}


// output-
// aasbbjgtsh
// a = 2
// b = 2
// g = 1
// h = 1
// j = 1
// s = 2
// t = 1