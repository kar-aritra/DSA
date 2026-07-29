// pass by reference in array

#include<iostream>
using namespace std ;

void value(int arr[],int n)
{
    arr[1]=879;
}
int main()
{
    int arr[]={1,2,3,4};
    int n = sizeof(arr)/sizeof(arr[0]);
    cout<<"before calling the function =";
    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    value(arr,n);
    cout<<"before calling the function =";
    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";
    }
    // so basically in here we can say array is pass by reference for sure 
    return 0;
}