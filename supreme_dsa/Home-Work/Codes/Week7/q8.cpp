// leetcode 198
// house robber

class Solution
{
public:
    void recurse(vector<int> &nums, int index, int ans, int &maxi)
    {
        if (index >= nums.size())
        {
            maxi = max(ans, maxi);
            return;
        }
        // include
        recurse(nums, index + 2, ans + nums[index], maxi);
        // exclude
        recurse(nums, index + 1, ans, maxi);
    }
    int rob(vector<int> &nums)
    {
        int index = 0;
        int ans = 0;
        int maxi = INT_MIN;
        recurse(nums, index, ans, maxi);
        return maxi;
    }
};
// tc-O(2^n)
// sc-O(n)