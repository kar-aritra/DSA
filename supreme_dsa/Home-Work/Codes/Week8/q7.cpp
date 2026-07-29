// lc40 combinations sum 2
class Solution
{
public:
    void combinationSum2_helper(vector<int> &candidates, int target, vector<vector<int>> &answer, vector<int> ans, int start)
    {
        if (start >= candidates.size())
        {
            if (target == 0)
            {
                answer.push_back(ans);
            }
            return;
        }
        for (int i = start; i < candidates.size(); i++)
        {
            if (i > start && candidates[i] == candidates[i - 1])
            {
                continue;
            }
            if (candidates[i] <= target)
            {
                ans.push_back(candidates[i]);
                combinationSum2_helper(candidates, target - candidates[i], answer, ans, i + 1);
                ans.pop_back();
            }
            if (target == 0)
            {
                answer.push_back(ans);
                return;
            }
            if (target < 0)
            {
                return;
            }
        }
    }
    vector<vector<int>> combinationSum2(vector<int> &candidates, int target)
    {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> answer;
        vector<int> ans;
        int start = 0;
        combinationSum2_helper(candidates, target, answer, ans, start);
        return answer;
    }
};