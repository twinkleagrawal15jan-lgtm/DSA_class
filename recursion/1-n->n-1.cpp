
// print numbers form 1 to n then n to 1

#include <iostream>
using namespace std;

void pattern(int i, int n)
{
    if (i > n)
        return;

    cout << i << " ";  // call se pehle: 1 2 3 ... n
    pattern(i + 1, n); // recursive call
    if (i != n)
        cout << i << " "; // call ke baad: n-1 ... 2 1
}

int main()
{
    int n;
    cout << "Enter n: ";
    cin >> n;

    pattern(1, n);
    cout << endl;

    return 0;
}
