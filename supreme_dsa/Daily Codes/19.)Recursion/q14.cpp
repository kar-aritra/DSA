// print all digits of the number 
#include<iostream>
using namespace std ;

void printDigits(int n )
{
    if(n==0)
    {
        return ;
    }
    printDigits(n/10);
    cout<<n%10<<" ";
}

int main()
{
    int n ;
    cout<<"enter the value of n = ";
    cin>>n ;
    printDigits(n);

    return 0;
}