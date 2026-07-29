//sirs approach
#include<iostream>
using namespace std ;
int main()
{
    int arr[5]={1,6,7,8,9};
    //we changed the value of each index to 1 by traversing basically defining again
    for(int i=0;i<5;i++)
    {
        arr[i]=1;
    }

    for(int i=0;i<5;i++)
    {
        cout<<arr[i]<<" ";
    }

    return 0;
}