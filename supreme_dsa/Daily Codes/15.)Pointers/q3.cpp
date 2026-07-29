// size of pointer 

#include<iostream>

using namespace std ;

int main()
{
    int a =5 ;
    int *p = &a ;
    cout<< sizeof(p);
    
    char ch ='b';
    char *o = &ch ;
    cout<< sizeof(o);

    double db = 3.45;
    double *d = &db ;
    cout<< sizeof(d);

    return 0;// all pointers have same size as they store the address only 
}