// by sorting

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;

int duplicate(vector<int> nums, int size)
{
    sort(nums.begin(), nums.end());
    int l =0;
    while(l<size)
    {
        if(nums[l]==nums[l+1])
        {
            return nums[l];
        }
        l++;
    }
    return -1 ;
}

int main()
{
    vector<int>nums{3,3,3,3,3};
    int size = nums.size();
    int p = duplicate(nums, size);
    cout<<"duplivcate element is ="<<p;

    return 0;
}