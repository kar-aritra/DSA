// lc 22 
// backtracking solution 
class Solution
{
public:
    void recurse(vector<string> &ans, string output, int n, int open, int close)
    {
        if (open == 0 && close == 0)
        {
            ans.push_back(output);
            return;
        }
        if (open > 0)
        {
            output.push_back('(');
            recurse(ans, output, n, open - 1, close);
            // backTracking
            output.pop_back();
        }
        if (close > open)
        {
            output.push_back(')');
            recurse(ans, output, n, open, close - 1);
            // backtracking
            output.pop_back();
        }
    }
    vector<string> generateParenthesis(int n)
    {
        vector<string> ans;
        string output = "";
        int open = n;
        int close = n;
        recurse(ans, output, n, open, close);
        return ans;
    }
};