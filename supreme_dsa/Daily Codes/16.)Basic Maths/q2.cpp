// gcd of 2 numbers

class Solution
{
public:
    int gcd(int a, int b)
    {
        // code here
        while (a > 0 && b > 0)
        {
            if (a > b)
            {
                a = a - b;
            }
            else
            {
                b = b - a;
            }
        }
        if (b == 0)
        {
            return a;
        }
        return b;
    }
};
// done by using euclid algorithm