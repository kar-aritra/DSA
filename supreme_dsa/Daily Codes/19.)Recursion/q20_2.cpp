// different approach . basically phele minus karke kiya thaa , aab plus karke
// karenge
#include<iostream>
#include<vector>
#include<climits>
using namespace std ;

int recurse(vector<int>&ans,int target , int output)
{
    if(target==output)
    {
        return 0;
    }
    if(output>target)
    {
        return INT_MAX;   
    }
    int mini=INT_MAX;
    for(int i=0;i<ans.size();i++)
    {
        int answer = recurse(ans,target,output+ans[i]);
        if(answer!=INT_MAX)
        mini=min(answer+1,mini);
    }
    return mini;
}

int main()
{
    int size ;
    cout<<"enter the size =";
    cin>> size ;
    vector<int>ans;
    for(int i=0; i<size;i++)
    {
        int ele ;
        cin>>ele;
        ans.push_back(ele);
    }
    int output =0;
    int target ;
    cout<<"enter the target =";
    cin>>target;
    int answer = recurse(ans,target,output);
    if(answer == INT_MAX)
    {
        cout<<"no pairs";
    }
    else
    {
        cout<<"pairs are="<<answer;
    }

    return 0;
}
// 1:08:24