// slow exponential
#include<iostream>
using namespace std ;

int  slowExponential(int a,int b)
{
    int ans = 1 ;
    for(int i=0; i<b ; i++)
    {
        ans = ans*a;
    }
    return ans;
}
// tc -O(b)
int main()
{
    int p;
    int q ;
    cin>>p>>q;
    int l = slowExponential(p,q);
    cout<<l;
    return 0;
}