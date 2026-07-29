// same thought just a bit different approach
#include<iostream>
#include<vector>
#include<climits>
using namespace std ;

int recurse(vector<int>&ans,int target)
{
    if(target==0)
    {
        return 0;
    }
    if(target<0)
    {
        return INT_MAX;
    }
    int mini=INT_MAX;
    for(int i=0;i<ans.size();i++)
    {
        int answer = recurse(ans,target-ans[i]);
        if(answer!=INT_MAX)
        mini=min(mini,answer+1);
    }
    return mini;
}

int main()
{
    int size ;
    cout<<"enter the size = ";
    cin>> size ;
    vector<int>ans;
    int mini = INT_MAX;
    for(int i=0; i<size ;i++)
    {
        int ele ;
        cin>> ele ;
        ans.push_back(ele);
    }
    int target ;
    cout<<"enter the target ";
    cin>>target;
    int answer = recurse(ans,target);
    if(answer==INT_MAX)
    {
        cout<<"no pair";
    }
    else
    {
        cout<<"pairs are ="<<answer ;
    }

    return 0;
}