//take 5 elements i/p in an array and print their doubles 
#include<iostream>
using namespace std ;
int main()
{
    int arr[5];
    cout<<"enter the elements in the array="<<endl;
    for(int i=0;i<5;i++)
    {
        cin>>arr[i];
    }

    cout<<"print the double of the elements=";
    for(int i=0;i<5;i++)
    {
        cout<<arr[i]*2<<" ";
    }

    return 0;
}