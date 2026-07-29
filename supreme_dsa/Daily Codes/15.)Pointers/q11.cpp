// pointers in array question 
#include<iostream>
using namespace std ;
int main()
{
    int arr[4]={2,1,7,3};
    int a = sizeof(arr);// size of int is 4 bytes .So size of arr will be =4*4= 16 bytes 
    cout << a<<endl;
    int *p = arr ;
    int *q = arr + 1 ;
    cout <<" size of *p = "<< sizeof(*p)<< endl;
    cout<< " value of arr = "<<arr ;
    cout <<endl<<" value of &arr = " << &arr << endl;
    cout << " value of arr[0] = "<< arr[0] << endl;
    cout << " value of &arr[0] = "<< &arr[0] << endl;
    cout<< " value of p = "<< p << endl;
    cout<< " value of &p = "<< &p <<endl; 
    cout << " value of *p = "<< *p << endl;
    cout << " value of q = "<< q << endl;
    cout << " value of &q = "<< &q << endl;
    cout << " value of *q = "<< *q << endl;
    cout << " value of *(p)+1 = "<< *(p)+ 1 <<endl;
    cout << " value of *(p)+2 = " << *(p)+2 <<endl;
    cout << " value of *(q)+3 = " << *(q) + 3 << endl;
    cout << " value of *(q+4) = " << *(q+4 )<< endl;
    // arr  = arr+1 ;//we cannot do it as arr is a constant pointer and it like changing 
    // in the symbol table , so its not possible to change anything there.
    return 0;
}