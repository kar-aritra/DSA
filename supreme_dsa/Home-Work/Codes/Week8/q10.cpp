// beautiful arrangement
// lc-526
class Solution
{
public:
    void countArrangement_helper(vector<int> &ans, int start, int &count)
    {
        if (start == ans.size())
        {
            count = count + 1;
            return;
        }
        for (int i = start; i < ans.size(); i++)
        {
            swap(ans[i], ans[start]);
            bool a1 = false;
            bool a2 = false;
            if (ans[start] % (start + 1) == 0)
            {
                a1 = true;
            }
            if ((start + 1) % ans[start] == 0)
            {
                a2 = true;
            }
            if ((a1 || a2) == true)
            {
                countArrangement_helper(ans, start + 1, count);
                ;
            }
            swap(ans[i], ans[start]);
        }
    }
    int countArrangement(int n)
    {
        vector<int> ans;
        int start = 0;
        int count = 0;
        for (int i = 0; i < n; i++)
        {
            ans.push_back(i + 1);
        }
        countArrangement_helper(ans, start, count);
        return count;
    }
};