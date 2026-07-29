// reference variable in fucntion
#include<iostream>
using namespace std ;

int reference(int &value)
{
    value ++;
}

int main()
{
    int a =4 ;
    reference(a);
    cout<<a ;

    return 0;
}