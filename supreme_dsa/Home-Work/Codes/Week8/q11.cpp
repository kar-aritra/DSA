// leetcode 1655

class Solution
{
public:
    bool canDistribute_helper(vector<int> &quantity, vector<int> &count, int indexQ)
    {
        if (indexQ >= quantity.size())
        {
            return true;
        }
        for (int i = 0; i < count.size(); i++)
        {
            if (count[i] >= quantity[indexQ])
            {
                count[i] = count[i] - quantity[indexQ];
                if (canDistribute_helper(quantity, count, indexQ + 1))
                {
                    return true;
                }
                count[i] = count[i] + quantity[indexQ];
            }
        }
        return false;
    }
    bool canDistribute(vector<int> &nums, vector<int> &quantity)
    {
        unordered_map<int, int> Map;
        for (auto num : nums)
        {
            Map[num]++;
        }
        vector<int> count;
        for (auto p : Map)
        {
            count.push_back(p.second);
        }
        sort(quantity.rbegin(), quantity.rend());
        return canDistribute_helper(quantity, count, 0);
    }
};