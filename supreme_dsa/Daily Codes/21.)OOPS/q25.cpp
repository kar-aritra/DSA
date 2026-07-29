// const keyWord in pointer 

#include<iostream>
using namespace std ;

int main()
{
    // const int* a = new int(56) ;// so here we can't modify *a but we can 
    // modify the content of a 
    int const* a = new int(56);// same as above no diff 
    // *a=20; this is wrong , can't change the content of the pointer
    cout<<*a << endl;
    int b = 20;
    a=&b;// pointer itself can be reassigned 
    cout<<*a<<endl;

    int* const c =new int(67);// here pointer is constant , data is not constant
    // c =&b;// not possible, can't change the pointer
    *c=45;
    cout<<*c<<endl; 
    const int *const d = new int(78);
    // *d= 45 ;// not possible as it is constant
    // d = &b ;// same not possible

    return 0;
}