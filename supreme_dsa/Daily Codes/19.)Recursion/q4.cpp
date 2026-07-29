// fibonacci

#include<iostream>
using namespace std ;

int fibonacci(int n)
{
    if(n==1)
    {
        return 0 ;
    }
    if(n==2)
    {
        return 1 ;
    }
    int ans = fibonacci(n-1)+fibonacci(n-2);
    return ans ;
}

int main()
{
    int n ;
    cout<<"enter the number of terms u need =";
    cin>> n ;
    for(int i=1; i<=n; i++)
    {
        cout<<fibonacci(i)<< " ";
    }

    return 0;
}
