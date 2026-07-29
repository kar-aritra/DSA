//function counting/printing from  1 to N
#include<iostream>
using namespace std ;

void printCounting(int n )
// n here is a parameter as the function is declared here
{
    for(int i =1; i<=n; i ++)
    {
        cout<<i<<" ";
    }
    cout<<endl;
}// as we are printing the numbers only and not returning anything 
 // so we are using the void function.
int main()
{
    int n ;
    cout<<"enter the value of n :"<<endl;
    cin>>n;

    printCounting(n);
    // n is an argument here as the function is invoked here
    return 0;
}