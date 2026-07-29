#include<iostream>
using namespace std ;

void square(int *p)
{
    int a =10;
    p=&a;
    *p=(*p)*(*p);
    cout<<a<<endl;
}
// becoz a here is a copy 
int main()
{
    int a =10;
    square(&a);
    cout<< a << endl;

    return 0;
    // this is the original a , so no changes in it
}