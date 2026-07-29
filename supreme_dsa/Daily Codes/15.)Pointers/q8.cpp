// pointers in array
#include<iostream>
using namespace std;
int main()
{
    int arr [4]={10,69,6,8};
    cout<<arr<<endl;
    cout<< *arr<<endl;// since arr indicates to address we can do dereferencing of it
    // by using pointers , arr points to base address , so *arr indicates to value at
    // base address
    cout<< " value of *arr + 1 = "<<*arr+ 1 <<endl;
    cout<<" value of *(arr + 1 ) = "<< *(arr + 1 )<<endl;
    int *p = arr ;
    cout<< p <<endl;
    cout<< &p <<endl;
    cout<< " value of *p = "<<*p <<endl;
    cout<< 1[arr]<<endl;// it is possible becoz 1[arr] internally is resolved as 
    // *(1 + arr )
    cout<< *(arr + 1 )<<endl;
    cout << *(1 + arr )<< endl;
    
    return 0;
}