// using pre-defined function to measure length in string 
// also calculate the size of the char array
#include<iostream>
#include<string.h>

using namespace std ;
int main()
{
    char name[100];
    cout<<"enter the name =";
    cin>>name ;
    cout<<"length is ="<<strlen(name)<<endl;

    int size = sizeof(name)/sizeof(char);
    
    cout<<"size of the char array ="<<size ;

    return 0;
}