//reverse an array
#include<iostream>
using namespace std ;
int main()
{
    int arr[8]={1,2,3,4,5,6,7,8};
    int size =8;
    int count =size-1;
    for(int i=0;i<size;i++)
    {
        cout<<arr[count ]<<" ";
        count--;
    }

    return 0;
}