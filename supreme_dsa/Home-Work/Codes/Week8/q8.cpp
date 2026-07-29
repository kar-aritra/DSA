// leetcode 46
// Permutations
// all permutations diya hai maatlab question recursion/ backtracking ka hai
class Solution
{
public:
    vector<vector<int>> answer;
    int n;
    unordered_set<int> st;
    vector<int> temp;
    void permute_helper(vector<int> &nums)
    {
        if (temp.size() == n)
        {
            answer.push_back(temp);
            return;
        }
        for (int i = 0; i < n; i++)
        {
            if (st.find(nums[i]) == st.end())
            {
                temp.push_back(nums[i]);
                st.insert(nums[i]);
                permute_helper(nums);
                st.erase(nums[i]);
                temp.pop_back();
            }
        }
    }
    vector<vector<int>> permute(vector<int> &nums)
    {
        n = nums.size();
        permute_helper(nums);
        return answer;
    }
};
// set here has tc-O(1), can use iteration in for loop it will be O(n)
// TC -O(n*n!)
// sc-O(n)