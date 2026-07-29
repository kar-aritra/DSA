//find duplicate element in the array
// by changing in the array itself
#include <iostream>
#include <vector>

using namespace std;

int findDuplicate(vector<int> &nums)
{
    int ans = -1;
    for (int i = 0; i < nums.size(); i++)
    {
        int index= abs(nums[i]);

        //if already visited 
        if(nums[index]<0)
        {
            ans = index;
            return ans;
        }

        //visited mark
        nums[index] *=-1;
    }
    return ans ;
}

int main()
{
    vector<int> nums{1,3,4,2,2};
    cout<<findDuplicate(nums);
}