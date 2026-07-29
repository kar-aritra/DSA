#include<iostream>
using namespace std ;

void f (int x , int *py , int **ppz)
{
    int y , z ;
    **ppz +=1;
    z=**ppz;
    *py+=2;
    y=*py;
    x+=3;
    cout<<&py<<endl;
    // return x+y+z;
}

int main()
{
    int c , *b , **a ;
    c = 4 ;
    b =&c ;
    a=&b ;
    cout<< &b<<endl ;
   // cout<<f(c,b,a);
   f(c,b,a);

    return 0;
}