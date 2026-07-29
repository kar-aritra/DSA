// wild pointers 2 
#include<iostream>
using namespace std ;
int main()
{
    int *ptr = new int ;
    delete ptr ;
    cout<<*ptr<<endl;
    // since we delete the memory pointed to the ptr using delete 
    // operator , so when we try to access or dereference the ptr by 
    // *ptr we will get an error 

    return 0;
}