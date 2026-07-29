#include <iostream>
using namespace std;
int multiplyNumbers(int m, int n)
{
    if (n ==0)
        return 0;
    return m + multiplyNumbers(m, n - 1);
}
int main()
{
    int n = -9;
    int m = 100;
    bool neg = false ;
    if(n<0)
    {
        neg = true ;
        n=-n;
    }
    int p = multiplyNumbers(m, n);
    if(neg)
    {
        cout<<-p;
    }
    else
    {
        cout<<p;
    }
}