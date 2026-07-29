// range based sieve of eratosthenes
#include<iostream>
#include<vector>
#include<cmath>

using namespace std ;

vector<bool>Seive(int n )
{
    vector<bool>seg (n+1, true);
    seg[0]=false ;
    seg[1]=false ;
    for(int i=2 ; i*i<=n; i++)
    {
        if(seg[i]==true)
        {
            int j= i*i;
            while(j<=n)
            {
                seg[j]=false;
                j=j+i;
            }
        }    
    }
    return seg;
}

vector<bool>rangeSieve(int l, int r)
{
    vector<bool>getSeive= Seive(sqrt(r));
    vector<int>ans;
    for(int i=0; i<getSeive.size();i++)
    {
        if(getSeive[i])
        {
            ans.push_back(i);
        }
    }
    vector<bool>SeiveRange(r-l+1, true);
    if(l==0 || l==1)
    {
        SeiveRange[0]=false;
    }
    for(auto primes:ans)
    {
        int first_mul=(l/primes)*primes;
        if(first_mul<l)
        {
            first_mul = first_mul + primes;
        }
        int j = max(first_mul, primes*primes);
        while(j<=r)
        {
            SeiveRange[j-l]=false ;
            j=j+primes;
        }
    }
    return SeiveRange;
}

int main()
{
    int l ;
    int r ;
    cin>> l;
    cin>>r;
    vector<bool>answer = rangeSieve(l,r);
    for(int i=0; i<answer.size(); i++)
    {
        if(answer[i] && i+l!=1)
        {
            cout<<i+l<<"  ";
        }
    }
    return 0;
}
