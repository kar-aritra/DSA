// double pointer in fucntion 
#include<iostream>
using namespace std ;

void util(int *p)
{
    p = p+1 ;
}
// as it is pass by value , so a copy is created and in that copy the value 
// stored in p is updated .
int main()
{
    int a =5 ;
    int *p= &a ;
    
    cout<<"before ->"<<endl;
    cout<<"value of a = "<<a<<endl;
    cout<<"value of p = "<<p<<endl;
    cout<<" value of *p = "<<*p<<endl;

    util(p);

    cout<<"after ->"<<endl;
    cout<<"value of a = "<<a<<endl;
    cout<<"value of p = "<<p<<endl;
    cout<<" value of *p = "<<*p<<endl;

    return 0;
}