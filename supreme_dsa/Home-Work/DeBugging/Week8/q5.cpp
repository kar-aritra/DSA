#include<iostream>
using namespace std ;

int gcd(int a, int b)
{
    if (a == 0)
        return b;
    if(a>=b)
    {
        return gcd(a % b, min(a,b));
    }
    else
    {
        return gcd(b % a, min(a,b));
    }
}
int main()
{
    int a = 156 ;
    int b = 183 ;
    cout<<gcd(a,b);

    return 0;
}