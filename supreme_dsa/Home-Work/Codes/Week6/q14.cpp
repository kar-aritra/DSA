#include<Iostream>
using namespace std ;

int square(int *p)
{
    *p=(*p)*(*p);
}

int main()
{
    int a = 10;
    int *p=(&a);
    square(&a);
    // square(p);
    cout<< a ;

    return 0;
}