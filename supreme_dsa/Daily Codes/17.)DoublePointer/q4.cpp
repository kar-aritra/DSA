// double pointer in function
#include<iostream>
using namespace std ;

void solve(int** q )
{
    q = q+ 1 ;
    cout<<"address of q inside solve = "<<&q<<endl;
}

int main()
{
    int x = 4 ;
    int *p= &x;
    int **q = &p;
    cout<<q<<endl;
    cout<<"address of q before calling solve = "<<&q<<endl;
    solve(q);
    cout<<"address of q after calling solve = "<<&q<<endl;
    cout<<x<<endl ;
    cout<<q;
    return 0;
}