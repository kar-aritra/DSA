// pointer in function 
#include<iostream>
using namespace std ;
int solve (int *ptr )
{
    cout<<" inside solve function ="<<endl;
    cout<<"address of ptr = "<< &ptr <<endl;// it changed as we are 
    // coping  the pointer here in the function 
    cout<<" value of ptr = "<< ptr <<endl;
    *ptr = *ptr + 10;
}
int main()
{
    int a =5 ;
    int *ptr = &a ;
    cout<<"address of a = "<<&a<<endl;
    cout<<" value of p = "<<ptr<<endl;
    cout<<" value of &p = "<< &ptr<<endl;
    cout <<"before ="<< a << endl;
    solve(ptr);
    cout <<"after solve = "<< a ;
}
