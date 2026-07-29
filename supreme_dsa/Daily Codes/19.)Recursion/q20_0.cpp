// array size of n is given , all elements are distinct. Target number is given
// Find mini number of elements required to reach target as a sum by using each
// element as much as needed 
#include<iostream>
#include<vector>
#include<climits>
using namespace std ;

void recurse(vector<int>&ans,int target, int& mini , int count)
{
    count++;
    if(target==0)
    {
        count--;
        mini=min(mini,count);
        return ;
    }
    if( target<0)
    {
        return;
    }
    for(int j=0;j<ans.size();j++)
    {
        recurse(ans,target-ans[j],mini,count);
    }
}

int main()
{
    int size ;
    cout<<"enter the size of the vector=";
    cin>> size ;
    vector<int>ans;
    for(int i=0; i<size ; i++)
    {
        int ele ;
        cin>>ele;
        ans.push_back(ele);
    }
    int target ;
    cout<<"enter the target =";
    cin>>target;
    int mini=INT_MAX;
    int count=0;
    recurse(ans,target,mini,count);
    if(mini!=INT_MAX)
    {
        cout<<"the pairs are = "<<mini;
    }
    else
    {
        cout<<"no pairs";
    }

    return 0;
}