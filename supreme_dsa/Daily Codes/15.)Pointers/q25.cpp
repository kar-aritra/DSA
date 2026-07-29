// use of void pointer 
#include<iostream>
using namespace std ;
int main()
{
    int *ptr = new int ;
    void *voidptr = ptr ;// assigned the ptr to voidptr
    int *intptr = static_cast<int*>(voidptr);// casting datasets to voidptr
    *intptr = 10;
    cout<<*ptr ;
}