// array size of n is given , all elements are distinct. Target number is given
// Find min number of elements required to reach target as a sum by usign each
// element only once 
#include<iostream>
#include<vector>
#include<climits>
using namespace std ;

void recurse(vector<int>&ans , int target , int count , int i , int & min_count)
{
    if(target ==0)
    {
        min_count = min(min_count , count);
        return;
    }
    if(i==ans.size() || target <0)
    {
        return ;
    }
    // include
    recurse(ans, target-ans[i] , count+1 , i+1,min_count );
    // exclude
    recurse(ans, target , count , i+1,min_count );
}

int main()
{
    int size ;
    cout<<"enter the size =";
    cin>> size ;
    vector<int>ans;
    for(int i=0; i<size ; i++)
    {
        int ele ;
        cin>>ele ;
        ans.push_back(ele);
    }
    int target ;
    cout<<"enter the target=";
    cin>> target ;
    int count =0;
    int i=0;
    int min_count =INT_MAX;
    recurse(ans,target,count,i, min_count);
    if(min_count == INT_MAX)
    {
        cout<<"no pairs";
    }
    else
    {
        cout<<"pairs are ="<<min_count;
    }
    return 0;
}
// tc-O(2^n)
