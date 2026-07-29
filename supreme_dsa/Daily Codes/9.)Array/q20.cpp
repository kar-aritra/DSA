//swapping 2 numbers 
#include<iostream>
using namespace std;

int main()
{
    int a,b;
    cout<<"enter the value of a ="<<endl;
    cin>>a;
    cout<<"enter the value of b ="<<endl;
    cin>>b;
    int temp;
    temp=a;
    a=b;
    b=temp;
    cout<<"new value of a="<<a<<endl;
    cout<<"new value of b="<<b;
}