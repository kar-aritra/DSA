#include<iostream>
using namespace std ;

int *foo()
{
    int *p = new int;
    *p=10;
    return p;
}

int main()
{
    int *q = foo();
    cout << *q << endl; // Expected output: 10, Actual output: some random value
    return 0;
}
// after the foo function the x is local so , the memory pointer is pointing to
// goes out of bound . So we need to do it like that .