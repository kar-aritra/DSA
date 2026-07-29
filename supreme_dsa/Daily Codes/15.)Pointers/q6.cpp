// copy pointer 
#include<iostream>

using namespace std ;

int main()
{
    int a =5 ;
    cout<< &a<< endl ;
    int *ptr =  &a ;
    int *dusraPtr = ptr ;// copy pointer 
    cout << dusraPtr ;
    cout<<endl<< *dusraPtr;

    return 0;
}