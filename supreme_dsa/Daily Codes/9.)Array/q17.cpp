//minimum number in an array
#include<iostream>
#include<limits.h>
using namespace std ;

int main()
{
    int arr[11]={1,4,0,1,6,66,8,23,12,98,-3};
    int size =11;
    int min =INT_MAX;
    for(int i =0; i<size;i++)
    {
        if(arr[i]<min)
        {
            min=arr[i];
        }
    }
    cout<<"smallest element is="<<min<<endl;

    return 0;
}