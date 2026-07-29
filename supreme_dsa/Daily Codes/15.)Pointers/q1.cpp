// basics of pointer 

#include<iostream>

using namespace std ;

int main()
{
    int a = 5 ;
    int b = 4 ;
    cout<< a << endl;
    cout<< b << endl;
    cout<<" address of a = "<< &a << endl;// hexadecimal value 
    cout<< " address of b = "<< &b << endl;// hexadecimal value
    int * ptr = &a ;
    cout<< endl<<"value of *ptr = "<<*ptr ;// dereferencing the pointer 
    // *ptr will print the value of the address it is pointing to 
    cout<<endl<<"value of ptr = "<< ptr<<endl; // 
    // ptr will print the address 
    cout<<"address of ptr = "<<&ptr<<endl;
    return 0;
}