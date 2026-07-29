//count 0s and 1s in an array 
#include<iostream>
using namespace std ;
int main()
{
    int arr[15]= {1,0,1,0,0,0,0,0,0,1,1,1,1,0,1};
    int size =15;
    int count =0, print =0;
    for(int i=0;i<size ; i++)
    {
        if(arr[i]== 1)
        {
            ++count ;
        }
        else 
        {
            ++print ;
        }
    }

    cout <<"number of 1s="<<count<<endl ;
    cout <<"number of 0s="<<print<<endl;

    return 0;
}