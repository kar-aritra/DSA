// wild pointer 3 
#include<iostream>
using namespace std ;
int main()
{
    int x ;
    int *ptr = &x ;
    cout<<*ptr ;// this is also not valid as there is no value of x 
    // assigned to it 

    return 0;
}