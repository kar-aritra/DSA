// lc 39 Combination Sum
class Solution
{
public:
    void recurse(vector<int> &candidates, int &target, vector<int> answer, int ans, int index, vector<vector<int>> &main)
    {
        if (ans < target && index >= candidates.size())
        {
            return;
        }
        if (ans == target && index <= candidates.size())
        {
            main.push_back(answer);
            return;
        }
        if (ans == target && index > candidates.size())
        {
            return;
        }
        if (ans > target)
        {
            return;
        }
        // include
        answer.push_back(candidates[index]);
        recurse(candidates, target, answer, ans + candidates[index], index, main);
        // backTrack
        answer.pop_back();
        // exclude
        recurse(candidates, target, answer, ans, index + 1, main);
    }
    vector<vector<int>> combinationSum(vector<int> &candidates, int target)
    {
        int index = 0;
        vector<int> answer;
        vector<vector<int>> main;
        int ans = 0;
        if (target == 1)
        {
            return main;
        }
        recurse(candidates, target, answer, ans, index, main);
        return main;
    }
};