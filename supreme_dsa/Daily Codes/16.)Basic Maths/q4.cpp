// fast exponential
#include<iostream>
using namespace std ;
int main()
{
    int a ;
    cin >> a ;
    int b ;
    cin>> b ;
    int ans =1 ;
    while(b>0)
    {
        if(b&1)
        {
            // odd 
            ans = ans* a ;
        }
        a=a*a ;
        b>>=1 ;
    }
    cout<< ans ;
    
    return 0;
}