//function to find the max of 3 numbers 
#include<iostream>
using namespace std ;
int maxFinder(int a , int b , int c )
{
    int result;
    if(a>b && a>c)
    {
        result =a;
    }
    else if(b>a && b>c)
    {
        result =b;
    }
    else 
    {
        result =c;
    }
    return result ;
}
int main()
{
    int a ,b,c;
    cout<<"Enter the value of a :"<<endl;
    cin>>a;

    cout<<"Enter the value of b :"<<endl;
    cin>>b;

    cout<<"Enter the value of c :"<<endl;
    cin>>c;

    int greater = maxFinder(a,b,c);
    cout<<"The greatest numeber is :"<<greater <<endl;

    return 0;
}