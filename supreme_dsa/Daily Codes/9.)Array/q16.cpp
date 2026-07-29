//maximum number in an array
#include<iostream>
#include<limits.h>
using namespace std ;
int main()
{
    int arr[18]={2,4,1,6,8,9,0,10,90,112,22344,234455,556654,233434,23343,232323,12343,233};
    int size =18;
    int max =INT_MIN;
    for(int i =0;i<size ; i++)
    {
        if(arr[i]>max)
        {
            max =arr[i];
        }
    }
    cout<<max;

    return 0;
}