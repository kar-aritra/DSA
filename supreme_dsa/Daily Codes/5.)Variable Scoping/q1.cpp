//scoping demo
#include<iostream>
using namespace std ;
//so ari is a global variable it can be accessed in the code from anywhere 
int ari=1;
int main()
{

    // declaration
    int a ;
    //initialisation
    int b =5;
    //updation
    b =10;
    cout<<ari<<endl;
    // so we can update the global variable also
    ari=3;
    if ( true)
    {
        int b =15;
        cout<<b<<endl;
        cout<<ari<<endl;
    }
    cout<<b;
}