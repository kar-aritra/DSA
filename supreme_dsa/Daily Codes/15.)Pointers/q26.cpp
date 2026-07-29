// dangling pointer 
// dangling pointer is a pointer that points to a memory location that has 
// been freed or deallocated , dereferencing a dangling pointer can lead to
// serious problems .
#include<iostream>
using namespace std ;
int main()
{
    int *ptr = new int ;
    *ptr = 34;
    delete ptr ;
    cout<<*ptr ;

    return 0;
}