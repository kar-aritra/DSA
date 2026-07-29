#include<iostream>
using namespace std ;
int main()
{
    int  b = 4 ;
    b>>=1 ;
    // we are writing it like this not like b>>1 as it does'nt updates
    // the value , only finds the value .
    cout<<b;
}
