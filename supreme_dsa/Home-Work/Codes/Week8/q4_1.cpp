// by d&c
class Solution
{
public:
    int maxWell(vector<int> &nums, int start, int end)
    {
        if (start == end)
            return nums[start];

        int mid = start + ((end - start) >> 1);

        int maxLeftSum = maxWell(nums, start, mid);
        int maxRightSum = maxWell(nums, mid + 1, end);

        int maxLeftBorderSum = INT_MIN, maxRightBorderSum = INT_MIN;

        int leftBorderSum = 0, rightBorderSum = 0;

        for (int i = mid; i >= start; i--)
        {
            leftBorderSum += nums[i];
            if (leftBorderSum > maxLeftBorderSum)
            {
                maxLeftBorderSum = leftBorderSum;
            }
        }

        for (int i = mid + 1; i <= end; i++)
        {
            rightBorderSum += nums[i];
            if (rightBorderSum > maxRightBorderSum)
            {
                maxRightBorderSum = rightBorderSum;
            }
        }

        int crossBorderSum = maxRightBorderSum + maxLeftBorderSum;

        return max(maxLeftSum, max(maxRightSum, crossBorderSum));
    }
    int maxSubArray(vector<int> &nums)
    {
        int start = 0;
        int end = nums.size() - 1;
        return maxWell(nums, start, end);
    }
};
// tc-O(nlogn)
// sc-O(logn)