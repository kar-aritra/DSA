//using memset
#include<iostream>
#include<cstring>
using namespace std ;

int main()
{
    int arr[5];
    memset(arr, 0 , sizeof(arr));
    for(int i=0;i<5;i++)
    {
        cout<<arr[i]<<" ";
    }

    return 0;
}
//works fine for zero. not fine for non-zero