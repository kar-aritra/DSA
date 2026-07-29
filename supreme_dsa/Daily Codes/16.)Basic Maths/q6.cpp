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
    while(i<n)
    {
        if(prime[i]==true)
        {
            for(int j=2*i; j<n;j=j+i)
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
//4 :14