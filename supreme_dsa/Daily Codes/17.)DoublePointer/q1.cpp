// double pointers
#include<iostream>
using namespace std ;
int main()
{
    int a = 5 ;
    int *p =&a ;
    int **q= &p;
    cout<<"value of a = "<< a <<endl;
    cout<<" value of &a = "<< &a <<endl;
    cout<<"value of p= "<<p<<endl;
    cout<<"value of &p = "<<&p<<endl;
    cout<<"value of *p = "<<*p<<endl;
    cout<<"value of *q = "<<*q<<endl;
    cout<<"value of q = "<<q<<endl;
    cout<<"value of **q="<<**q<<endl;
    cout<<"value of &q = "<<&q <<endl;

    return 0;
}