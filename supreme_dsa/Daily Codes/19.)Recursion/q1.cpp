// factorial of a number 
#include<iostream>
using namespace std ;

int factorial(int n)
{
    int ans  ;
    cout<<"current n = "<<n<<endl;
    if(n==1)
    {
        return  1 ;
    }
    ans = n*factorial(n-1);
    return ans;
}

int main()
{
    int n ;
    cout<<"enter the value of n = ";
    cin>> n ;
    cout<< factorial(n);

    return 0;
}