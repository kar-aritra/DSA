//missing element from an array with duplicate 
//by sorting 
#include<iostream>
#include<vector>
#include<algorithm>

using namespace std ;

int MissingFinder(vector<int>&nums)
{
    sort(nums.begin(), nums.end());
    for(int i =0;i<nums.size();i++)
    {
        if(nums[i]!=i+1)
        {
            return i+1;
        }
        
    }
   // return 0;
}

int main()
{
    vector<int>nums{1,2,5,3,4,6,6};
    cout <<MissingFinder(nums);

}