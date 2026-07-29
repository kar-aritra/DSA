//taking values in array from user 
#include<iostream>
using namespace std ;
int main()
{
    int arr[10];
    int n ;

    cout<<"enter the size of the array="<<endl;
    cin>>n;

    cout<<"entering the values in the array="<<endl;
    for(int i =0;i<n;i++)
    {
        cin>>arr[i];
    }//we can store negative numbers also in the array

    cout<<"printing the value in the array"<<endl;
    for(int i=0;i<n;i++)
    {
        cout <<arr[i]<<" ";
    }

    return 0;
}