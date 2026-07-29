//conditional operator 
#include<iostream>
using namespace std ;
int main()
{
    int age ;
    cout<<"enter the age="<<endl;
    cin>>age;
    (age>=18)?cout <<"can vote" : cout <<"cannot vote "<<endl;

    int num =5;
    (num%2==0)? cout<<"even no": cout<<"odd no"<<endl;

    return 0;
}