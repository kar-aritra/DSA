// sirs way is more optimised
#include<iostream>
using namespace std ;
int EvenAdder(int n)
{
    int sum =0;
    for(int i =2; i<=n; i=i+2)
    {
            sum = sum+i;
    }
    return sum;
}
int main()
{
    int n ;
    cout<<"Enter the highest desired number of yours = "<<endl;
    cin>>n;

    int finalsum =EvenAdder(n);
    cout<<finalsum;
}