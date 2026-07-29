// optimised version 1 
// sieve of eratosthenes
#include<iostream>
#include<vector>
using namespace std ;
int main()
{
    int n ;
    cin >> n ;
    vector<bool>prime(n,true);
    if(n<=2)
    {
        cout<<0;
    }
    prime[0]=false ;
    prime[1]=false;
    int i=2 ;
    int ans =i;
    while(i*i<=n)// because inner loop pe i*i kiya hua hai, so after mid ele
    // i*i will simply exceed the range of n . exp => for n=25, if i=5, then 
    // i*i=25 . So 6*6 =36 will exceed the limits of n = 25 .
    {
        if(prime[i]==true)
        {
            for(int j=i*i; j<n;j=j+i)
            {
                prime[j]=false;
            }
        }
        i++;
    }
    for(int j=0; j<n; j++)
    {
        if(prime[j]==true)
        {
            cout<<j<<" ";
        }
    }

    return 0;
}
