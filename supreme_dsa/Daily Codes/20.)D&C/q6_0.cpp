// leetcode 22
// generate parenthesis
// my solution

class Solution
{
public:
    void recurse(vector<string> &ans, string output, int index, int countl, int countr, int &n)
    {
        if (index >= 2 * n)
        {
            if (countl == n && countr == n)
            {
                ans.push_back(output);
            }
            return;
        }
        if (index == 0)
        {
            output += '(';
            countl++;
            index++;
        }
        if (index == 2 * n - 1)
        {
            output += ')';
            countr++;
            index++;
            recurse(ans, output, index, countl, countr, n);
        }
        // include
        if (countl < n)
        {
            recurse(ans, output + '(', index + 1, countl + 1, countr, n);
        }
        // exclude
        if (countr < n && countl >= countr + 1)
        {
            recurse(ans, output + ')', index + 1, countl, countr + 1, n);
        }
    }
    vector<string> generateParenthesis(int n)
    {
        vector<string> ans;
        string output = "";
        int index = 0;
        int countl = 0;
        int countr = 0;
        recurse(ans, output, index, countl, countr, n);
        return ans;
    }
};