// taking subpart of an array
#include<iostream>
using namespace std ;
int main()
{
    int arr [4]={2,1,5,6};
    // arr = arr + 2 ;// this is not possible because we cant change anyhting in the
    // symbol table 
    cout<< " value of *arr = "<<*arr <<endl;
    cout<< *(arr + 2) << endl;
    cout<< arr+2<<endl;
    cout<< &arr[2]<<endl;
    int *p= arr ;
    cout<< p<<endl;
    p = p +2 ;
    cout<< p << endl;
    cout << *p <<endl;
    cout<< &p<<endl;
    cout<<&p + 2 <<endl;
    for(int i=0; i<4; i++)
    {
        cout<< arr[i]<<" ";
    }
}