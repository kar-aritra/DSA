#include<iostream>
using namespace std ;
int main()
{
    char *ptr;
    char str[]="abcdefg";
    ptr = str ;
    ptr += 5 ;
    // ptr = ptr + 5 
    cout<<ptr ;
    //so here ptr will eventually print ptr + 5
    
    return 0;
}