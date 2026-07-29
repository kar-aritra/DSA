// perfect square
class Solution
{
public:
    void recurse(int n, int count, int &mini)
    {
        if (n < 0)
        {
            return;
        }
        if (n == 0)
        {
            mini = min(mini, count);
            return;
        }
        int a = sqrt(n);
        for (int i = a; i >= 1; i--)
        {
            int ans = n - i * i;
            recurse(ans, count + 1, mini);
        }
    }
    int numSquares(int n)
    {
        int count = 0;
        int mini = INT_MAX;
        recurse(n, count, mini);
        return mini;
    }
};
// tc-(sqrtn)^n = O(n^n)
// sc -O(n)