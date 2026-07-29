// minimum cost of tickets
class Solution
{
public:
    void recurse(vector<int> &days, int &mini, vector<int> &costs, int index, int cost)
    {
        if (index >= days.size())
        {
            mini = min(mini, cost);
            return;
        }
        // taken current index as  1-day
        recurse(days, mini, costs, index + 1, cost + costs[0]);
        // taken current index as 7-day
        int Aday = days[index];
        int Dday = days[index] + 6;
        int i = index;
        while (i < days.size() && days[i] <= Dday)
        {
            i++;
        }
        recurse(days, mini, costs, i, cost + costs[1]);
        // taken current day as 30-day
        int Aday2 = days[index];
        int Dday2 = days[index] + 29;
        int i1 = index;
        while (i1 < days.size() && days[i1] <= Dday2)
        {
            i1++;
        }
        recurse(days, mini, costs, i1, cost + costs[2]);
    }
    int mincostTickets(vector<int> &days, vector<int> &costs)
    {
        int cost = 0;
        int mini = INT_MAX;
        int index = 0;
        recurse(days, mini, costs, index, cost);
        return mini;
    }
};
// tc-O(3^n)
// sc-O(n)