// reverse a string 
#include<iostream>
#include<string.h>
using namespace std ;

char reverseString(char name[]  )
{
    int size = strlen(name);
    int i=0;
    int j = size -1 ;
    while(i<=j)
    {
        swap(name[i], name[j]);
        i++;
        j--;
    }
}

int main()
{
    char name[100];
    cout<<"enter the name=";
    cin>>name ;
    cout<<"name  before ="<<name<<endl ;
    reverseString(name);
    cout<<"name after funciton called ="<<name ;
    

    return 0;
}