// pass by reference in pointer 
// pass by reference kaise karee , jo bhi data type hai , uske aage 
// & ka symbol lagga do 
#include<iostream>
using namespace std ;

int solve(int* & ptr)
{
    ptr = ptr + 1 ;
}

int main()
{
    int a = 5 ;
    int *p = &a ;
    cout<<p<<endl;
    solve (p);
    cout <<p<<endl;

    return 0;
}