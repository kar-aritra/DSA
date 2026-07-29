// writing the same que 8 by function 

#include<iostream>
using namespace std ;

int getLength(char name[])
{
    int i=0;
    int length =0;
    while(name[i]!=0)
    {
        length ++;
        i++;
    }
    return length ;
}

int main()
{
    char name[100];
    cout<<"enter the name =";
    cin>>name ;
    int result = getLength(name );
    cout<<"length is ="<<result ;

    return 0;
}