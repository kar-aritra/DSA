// convert binary number to decimal
#include <iostream>
#include <cmath>
using namespace std;
int binaryToDecimal(int b)
{
    int ans = 0;
    // int s;
    int c = 0;
    while (b>0)
    {
        ans = ans + (b % 10) * (1 << c++);
        b /= 10;
    }
    return ans;
}
int main()
{
    int b;
    cin >> b;

    int decimal = binaryToDecimal(b);
    cout << decimal;
}