//using xor swapping 
#include<iostream>
using namespace std ;
int main()
{
    int x,y;
    cout<<"enter the value of x="<<endl;
    cin>>x;
    cout<<"enter the value of y="<<endl;
    cin>>y;
    x=x ^y;
    y=x^y;
    x=x^y;
    cout<<"enter the value of x="<<x<<endl;
    cout<<"enter the value of y="<<y<<endl;

    return 0;
}