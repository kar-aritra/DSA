// lc-17
// apply recursion in question where we have to explore all possible solutions
class Solution
{
public:
    void recurse(vector<int> &p, vector<string> &ans, string output, int index, string arr[])
    {
        if (index >= p.size())
        {
            ans.push_back(output);
            return;
        }
        int i = p[index];
        string q = arr[i];
        for (int j = 0; j < arr[i].size(); j++)
        {
            recurse(p, ans, output + q[j], index + 1, arr);
        }
    }
    vector<string> letterCombinations(string digits)
    {
        string arr[10] = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
        int index = 0;
        vector<string> ans;
        if (digits == "")
        {
            return ans;
        }
        string output = "";
        vector<int> p;
        int i = 0;
        while (i < digits.size())
        {
            int a = digits[i] - '0';
            p.push_back(a);
            i++;
        }
        recurse(p, ans, output, index, arr);
        return ans;
    }
};