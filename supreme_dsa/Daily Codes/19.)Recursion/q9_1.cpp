// sir's way
#include<iostream>
#include<vector>
#include<climits>
using namespace std ;

void findMaxi(vector<int>ans,int n , int i , int& a )
{
    if(i==n)
    {
        return ;
    }
    a = max(a,ans[i]);
    findMaxi(ans,n,i+1,a);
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
    findMaxi(ans,n,i,a);

    cout<<"maximum number is = "<<a <<endl;

    return 0;
}