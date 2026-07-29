// fixing the enter , tab or gap issue

#include<iostream>
#include<strings.h>
using namespace std ;
int main()
{
    char name[100];
    cout<<"enter the name =";
    cin.getline(name,50);// 50 is the max size of input 
    cout<<name ;

    return 0;
}