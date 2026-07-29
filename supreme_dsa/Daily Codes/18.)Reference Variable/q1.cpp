// reference variable 
// definition - same memory location , different names 
#include<iostream>
using namespace std ;
int main()
{
    int a = 5  ;
    int &b =  a;
    // this is the syntax of reference variable 
    cout<< a <<endl;
    cout<< b <<endl;

    a++;
    cout<<a<<endl;
    cout<<b<<endl;

    b++;
    cout<<a<<endl;
    cout<<b<<endl;

    return 0;
}
//advantages of reference variable
//1.) We cann't set the reference variable at null , whereas it can be 
// done in pointer , so more safety in reference variable .