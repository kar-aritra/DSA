//no of 1 bits in  a number 
#include<iostream>
using namespace std ;
int main()
{
    int n ;
    cout<<"enter the number "<<endl;
    cin>>n;

    int count =0;

    while(n!=0)
    {
        if(n & 1)//since all nonzero numbers represent true 
        {
            count ++;
        }
        n=n>>1;
    }

    cout <<count ;
}