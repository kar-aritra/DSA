//Sum of Even Numbers upto N
#include<iostream>
using namespace std ;
int EvenAdder(int n)
{
    int sum =0;
    for(int i =0; i<=n; i++)
    {
        if(i%2==0)
        //try to avoid modulus operator as much as possible as it
        //consumes a lot of processing power.
        {
            sum = sum+i;
        }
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