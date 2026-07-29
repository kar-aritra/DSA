// max sum of non-adjacent elements
#include<iostream>
#include<vector>
#include<climits>
using namespace std ;

void recurse(vector<int>&ans, int index , int answer ,vector<int>&store)
{
    if(index>=ans.size())
    {
        store.push_back(answer);
        return ;
    }
    //include
    recurse(ans,index+2,answer+ans[index],store);
    // exclude
    recurse(ans,index+1,answer,store);
}

int main()
{
    int size ;
    cout<<"enter the size =";
    cin>>size;
    vector<int>ans;
    for(int i=0; i<size;i++)
    {
        int ele;
        cin>>ele;
        ans.push_back(ele);
    }
    int index=0;
    int answer =0;
    vector<int>store;
    recurse(ans,index,answer,store);
    int maxi=INT_MIN;
    for(auto p:store)
    {
        if(p>maxi)
        {
            maxi=p;
        }
    }
    cout<<maxi;
    return 0;
}