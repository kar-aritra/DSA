//intersection of 2 arrays
#include<iostream>
#include<vector>
using namespace std ;

int main()
{
    vector<int>arr{1,3,5,7,8};
    vector<int>brr{2,4,3,3,5,7,10};
    vector<int>ans;

    for(int i=0;i<arr.size();i++)
    {
        int element = arr[i];
        for(int j=0;j<brr.size();j++)
        {
            if(element ==brr[j])
            {
                //marking the element so that the duplicate doesnt gets printed 
                brr[j] = -1;
                ans.push_back(element );
            }
        }
    }

    for(int i=0;i<ans.size();i++)
    {
        cout<<ans[i]<<" ";
    }

    return 0;
}