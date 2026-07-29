// division with precision using binary search

#include <iostream>

using namespace std;

int binaryDivision(int dividend, int divisor)
{
    int s = 0;
    int e = abs(dividend); // abs ignores the negative sign
    int mid = s + (e - s) / 2;
    int ans = -1;
    while (s <= e)
    {
        int l = abs(mid * divisor);
        if (l == abs(dividend))
        {
            ans = mid;
            break;
        }
        else if (l > abs(dividend))
        {
            // left search
            e = mid - 1;
        }
        else
        {
            // right search
            ans = mid;
            s = mid + 1;
        }
        mid = s + (e - s) / 2;
    }
    if ((divisor < 0 && dividend < 0) || (divisor > 0 && dividend > 0))
    {
        return ans;
    }
    else
    {
        return -ans;
    }
}

int main()
{
    int dividend;
    cout << "enter the dividend=";
    cin >> dividend;
    int divisor;
    cout << "enter the divisor=";
    cin >> divisor;

    int precision;
    cout << "enter the precision=";
    cin >> precision;

    int p = binaryDivision(dividend, divisor);
   // cout << p;

    double answer = p;

    double step = 0.1;
    for (double i = 0; i < precision; i++)
    {
        for (double j = answer; j * abs(divisor) <= abs(dividend); j = j + step)
        {
            answer = j;
        }
        step = step / 10;
    }

    if ((divisor < 0 && dividend < 0) || (divisor > 0 && dividend > 0))
    {
        cout << answer;
    }
    else
    {
        cout << -answer;
    }
}