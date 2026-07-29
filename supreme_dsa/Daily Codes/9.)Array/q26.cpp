//union without repeatation 
#include<iostream>
#include<vector>
#include<limits.h>
using namespace std ;
int main()
{
    vector<int>arr{1,2,4,6,8,10};
    vector<int>brr{3,4,5,6};
    vector<int>ans;

    
    for(int i=0; i<arr.size(); i++)
    {
        for(int j=0; j<brr.size(); j ++)
        {
            if(arr[i]== brr[j])
            {
                brr[j] =INT_MIN;
            }
        }
    }
    //inserting arr
    for(int i =0; i<arr.size(); i++)
    {
        ans.push_back(arr[i]);
    }

    //inserting brr
    for(int i =0; i<brr.size(); i++)
    {
        if(brr[i]!=INT_MIN)
        {
            ans.push_back(brr[i]);
        }
    }

    //printing final array
    for(int i =0; i<ans.size(); i++)
    {
        cout<<ans[i]<<" ";
    }
}