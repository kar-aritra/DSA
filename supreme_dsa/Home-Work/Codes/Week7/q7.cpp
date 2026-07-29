// leetcode 121

class Solution
{
public:
    void recurse(vector<int> &prices, int &index, int &max_profit, int &lowest_price)
    {
        if (index == prices.size())
        {
            return;
        }
        if (prices[index] < lowest_price)
        {
            lowest_price = prices[index];
        }
        if ((prices[index] - lowest_price) > max_profit)
        {
            max_profit = prices[index] - lowest_price;
        }
        recurse(prices, ++index, max_profit, lowest_price);
    }
    int maxProfit(vector<int> &prices)
    {
        int index = 0;
        int max_profit = INT_MIN;
        int lowest_price = INT_MAX;
        recurse(prices, index, max_profit, lowest_price);
        return max_profit;
    }
};
// tc-O(n)
// sc-O(n)