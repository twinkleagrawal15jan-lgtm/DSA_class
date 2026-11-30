#include <iostream>
using namespace std;
int main()
{
    int year;
    cin >> year;
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
    {
        cout << "year" << endl;
    }
    else
    {
        cout << "not a year" << endl;
    }

    return 0;
}