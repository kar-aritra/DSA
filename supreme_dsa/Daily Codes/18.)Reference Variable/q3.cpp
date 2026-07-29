// using pointers
#include<iostream>
using namespace std;

int solve(int * pointer)
{
    // *pointer = *pointer +1 ;
    pointer = pointer + 1 ;
    cout<<pointer<<endl;
}

int main()
{
    int a =5 ;
    cout<<&a<<endl;
    solve(&a);
    // & means address , address is 8 bytes , address is pointer type
    cout<<&a<<endl;
    cout<<a ;
}