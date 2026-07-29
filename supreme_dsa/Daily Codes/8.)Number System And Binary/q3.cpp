//binary to decimal
#include<iostream>
#include<cmath>
using namespace std ;

int binaryToDecimal(int n)
{
   int i =0,decimal=0;
   while(n)
   {
        int bit = n%10;
        decimal=decimal+ bit*pow(2,i++);
        n=n/10;
   } 
   return decimal;
}
int main()
{
    int n ;
    cin>>n;
    cout<<"your decimal number is "<< binaryToDecimal(n);

    return 0;
}