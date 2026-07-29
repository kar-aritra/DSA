// leetcode 28
// solution 1
class Solution
{
public:
    int strStr(string haystack, string needle)
    {
        int a = haystack.find(needle);
        if (a == string::npos)
        {
            return -1;
        }
        return a;
    }
};