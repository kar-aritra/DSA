// double pointer in function
#include<iostream>
using namespace std ;

void solve(int** q )
{
    *q = *q+ 1 ;
}

int main()
{
    int x = 4 ;
    int *p= &x;
    int **q = &p;
    cout<<*q<<endl;
    solve(q);
    cout<<x<<endl ;
    cout<<*q;
    return 0;
}