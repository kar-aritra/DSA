// addresses in array
#include<iostream>

using namespace std ;

int main()
{
    int arr[10]={5,0,0,0,0,0,0,0,7,0};
    cout<<arr[0]<<endl;
    cout<<&arr[0]<<endl;
    cout<< arr<<endl;// base address of arr i.e. address of arr[0]
    cout<< &arr ;// wahi same base address of arr 
    cout<<endl<<arr[8]<<endl;
    cout << &arr[8]<<endl;// so yeah it is a different address , obviously yeah address 
    // increases by 4 bytes 

    // so arr , &arr , &arr[0] are same i.e. base address 
}