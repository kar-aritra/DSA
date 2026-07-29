// leetcode 47
// permutation II
class Solution
{
public:
    void permuteUnique_helper(vector<int> &nums, vector<vector<int>> &answer, int start)
    {
        if (start == nums.size())
        {
            answer.push_back(nums);
            return;
        }
        unordered_map<int, bool> visit;
        for (int i = start; i < nums.size(); i++)
        {
            if (visit.find(nums[i]) != visit.end())
            {
                continue;
            }
            visit[nums[i]] = true;
            swap(nums[i], nums[start]);
            permuteUnique_helper(nums, answer, start + 1);
            swap(nums[i], nums[start]);
        }
    }
    vector<vector<int>> permuteUnique(vector<int> &nums)
    {
        vector<vector<int>> answer;
        int start = 0;
        permuteUnique_helper(nums, answer, start);
        return answer;
    }
};