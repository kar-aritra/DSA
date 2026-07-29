// wild pointers 1
#include<iostream>
using namespace std ;
int main()
{
    int *ptr ;
    cout<<ptr<<endl;
    cout<<*ptr ;
    // here the ptr is declared but not initialised , so the dereferencing
    // of this pointer will get us undefined behaviour

    return 0;
}