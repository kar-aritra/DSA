#include <iostream>
using namespace std;

int main()
{
    int *p = new int ;
    *p = 42;
    // The reason is that p is pointing to an invalid memory location (NULL),
    // and attempting to modify the value at that location (*p = 42;) is not
    // allowed
    delete p;
    // In C++, when you use the new keyword to allocate memory for an object
    // dynamically, you must use the delete keyword to deallocate that memory
    // when you're done with it
    cout<<&p<<endl;
    cout<<p<<endl;
    cout<<*p<<endl;
    return 0;
}