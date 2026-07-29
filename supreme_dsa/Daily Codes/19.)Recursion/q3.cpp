// printing numbers 
#include<iostream>
using namespace std;

void recursiveCall(int n)
{
    if(n==0)
    {
        return ;
    }
    recursiveCall(n-1);
    cout<<n<< " ";
}

int main()
{
    int n ;
    cout<<"enter the number = ";
    cin>> n ;
    recursiveCall(n);

    return 0;
}