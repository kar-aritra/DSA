// void pointer 
// is a generic pointer used to point to any type of data or object
#include<iostream>
using namespace std ;
int main()
{
    void *ptr ;// now we can use it to point towards any data type but we 
    // cannot dereference it directly until we allot anything to it first 
    int x = 10;
    ptr =&x;// void ptr needs to be assigned to some memory location that stores
    // the datatype value we have to store before the datatype casting , in 
    // this case it is int .
    int* onii =static_cast<int*>(ptr);// static_cast is a compile time operator 
    cout<<*onii<<endl;

    return 0;
}