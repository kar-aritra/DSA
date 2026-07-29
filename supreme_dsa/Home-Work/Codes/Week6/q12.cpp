#include<iostream>
using namespace std ;
int main()
{
    float arr[5]={12.5,10.0,13.5,90.5,0.5};
    float *ptr1 = &arr[0];
    float *ptr2 = ptr1 + 3 ;
    cout<<*ptr2<<" ";
    cout<<ptr2-ptr1;
    // so here ptr2-ptr 1 is the minus of address . since cout 
    // kaar rahe hai index minus karne jaisa result aayega 
    return 0;
}