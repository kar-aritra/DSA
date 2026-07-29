// array pointer in functions 
#include<iostream>
using namespace std ;
void solve(int arr[])// as an input  parameter array passes as a
// pointer 
{
    cout <<" arr = "<< arr <<endl;
    cout << " &arr = "<< &arr<< endl;// this value is different becoz
    // in function array is passed as a pointer , so it has a different 
    // address .
    arr[0]= 50;
    for(int i=0; i<10; i++)
    {
        cout <<arr[i]<<" ";
    }   
    cout << endl;
}
int main()
{
    int arr [10]={2,4,6,8};
    cout <<" arr ="<< arr<<endl ;
    cout <<"&arr = "<< &arr<< endl ;
    cout<<"printing the array ="<<endl;
    for(int i=0; i<10; i++)
    {
        cout <<arr[i]<<" ";
    }   
    cout << endl;
    solve(arr);
    cout <<"after calling the solve function ="<<endl;
    for(int i=0; i<10; i++)
    {
        cout <<arr[i]<<" ";
    }   
    cout << endl;
    cout <<" arr ="<< arr<<endl ;
    cout <<"&arr = "<< &arr<< endl ;
}
