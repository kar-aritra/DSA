//change all values of an array to 1 
#include<iostream>
using namespace std ;
int main()
{
    int arr[5]={1,3,5,7,9};
    for(int i=0;i<5;i++)
    {
        int p=(arr[i] & 0)+1;
        cout<<p<<" ";
    }
}