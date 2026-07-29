//left shift operator
#include<iostream>
using namespace std ;
int main()
{
    int a =12;
    //left shifting a by 1 bits
    //a = a <<  1 ;
    //a = a << 2 ;
    a = a << 3;
    // if we try to shift a negative number we will get a random garbage value 
    cout << a << endl;
    
}