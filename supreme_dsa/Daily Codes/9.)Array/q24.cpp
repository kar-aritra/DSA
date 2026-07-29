//union of 2 arrays
#include<iostream>
#include<vector>
using namespace std ;
int main()
{
    vector<int>arr {1,3,5,7};
    vector<int>brr {2,4,6,8};

    vector<int>ans;

    //inserting arr in ans 
    for (int i =0; i<arr.size(); i++)
    {
        ans.push_back(arr[i]);
    }

    //inserting brr in ans 
    for(int j=0; j<brr.size(); j++)
    {
        ans.push_back(brr[j]);
    }

    //printing ans 
    for(int i =0; i<ans.size(); i++)
    {
        cout<<ans[i]<<" ";
    }

    return 0;
}