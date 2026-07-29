// double pointer in function
#include<iostream>
using namespace std ;

void solve(int** q )
{
    **q = **q+ 1 ;
}

int main()
{
    int x = 4 ;
    int *p= &x;
    int **q = &p;
    cout<<"value of x= "<<x<<endl;
    solve(q);
    cout<<x<<endl ;
    return 0;
}
// also study pointer important doubt article in dashboard
