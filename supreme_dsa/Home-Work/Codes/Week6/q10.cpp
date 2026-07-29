#include<iostream>
using namespace std ;
int main()
{
    char *ptr;
    char str[]="abcdefg";
    ptr = str ;
    ptr += 1;
    ptr += 1 ;
    cout<<ptr ;
    //so here ptr will eventually print ptr + 1+1 i.e. ptr + 2
    
    return 0;
}