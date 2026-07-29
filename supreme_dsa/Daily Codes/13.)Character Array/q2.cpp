// we can take single single input also 

#include<iostream>
using namespace std ;
int main()
{
    char name[100];
    name[0]='a';
    name[1]='c';
    cout<<"enter=";
    cin>>name[2];
    cout<<name[0]<<name[1]<<name[2];// have to print index wise 
    int val =(int)name[3];
    cout<<endl<<"the immediate value after our string ="<<val;
    // it meanS the first index after our so called characters will always have a null
    // value in it indicating termination 
 
    int val1 = (int)name[23];
    cout<<endl<<"the random indexes long way ahead "<<val1 ;

    return  0;
}