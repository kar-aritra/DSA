//print digits of a number 
#include<iostream>
using namespace std ;
int main()
{
    int num ;
    cout <<"enter the number "<<endl;
    cin>>num;
    
    int digit ;
    cout<<"digits are"<<endl;
    while(num>0)
    {
        digit = num%10;
        cout<<digit<<endl;
        num=num/10;
    }
    cout<<endl;
}