// another process by lakshay sir
/* in case of even number if we represent it in bits then the last
bit is always 0 and for odd numbers the last bit is always 1. So
use this logic. */

#include <iostream>
using namespace std;

bool checkEven(int num)
{
    if ((num & 1) == 0)
    {
        return true;
    }
    return false;
}

int main()
{
    int n;
    cout << "enter the number " << endl;
    cin >> n;

    bool even = checkEven(n);
    if (even)
    {
        cout << n << "is even" << endl;
    }
    else
    {
        cout << n << "is odd " << endl;
    }

    return 0;
}