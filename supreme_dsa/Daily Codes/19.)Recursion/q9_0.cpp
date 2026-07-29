// find max/min elements in an array using recursion
#include<iostream>
#include<vector>
#include<climits>
using namespace std ;

void maxi(vector<int>ans,int n , int a , int i)
{
    if(i==n)
    {
        return ;
    }
    int p= max(a,ans[i]);
    maxi(ans, n, p,i+1);
    if(i==n-1)
    {
        cout<<"max is = "<<p;
    }
}

int main()
{
    int n;
    cout<<"enter the size of array =";
    cin>>n;
    vector<int>ans;
    for(int i=0; i<n; i++)
    {
        int ele;
        cin>>ele;
        ans.push_back(ele);
    }
    int a =INT_MIN;
    int i=0;
    maxi(ans,n,a,i);

    return 0;
}