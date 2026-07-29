//same question second method
//better method

#include<iostream>
#include<cmath>
using namespace std;

int DecimalToBinary(int n)
{
    int binaryNo=0;
    int i=0;
    while(n>0)
    {
        int bit =(n &1);
        binaryNo=  binaryNo + bit*pow(10,i++) ;
        n=n>>1;
    }
    return binaryNo;
}

int main()
{
    int n ;
    cout<<"Enter the number you want to convert = "<<endl;
    cin>>n;

    int binary=DecimalToBinary(n);
    cout<<"your binary number is = "<<endl;
    cout<<binary;
}