// what if we dont have space for null character 

#include<iostream>
using namespace std ;
int main()
{
    char arr[4];
    cout<<"enter the value of arr = ";
    cin>>arr;
    int val = (int)arr[4];
    cout<<"value is = "<< val ;
    // so here the immediate value is still 0 after the character strings are put, 
    // indicating termination
    int val1 = (int)arr[6];
    cout<<"value ="<< val1 ;

    return 0;
}