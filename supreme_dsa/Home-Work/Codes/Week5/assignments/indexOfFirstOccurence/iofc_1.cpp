// solution 2
class Solution
{
public:
    int strStr(string haystack, string needle)
    {
        int s = haystack.size();
        int j = 0;
        vector<int> store;
        for (int i = 0; i < s; i++)
        {
            if (haystack[i] == needle[j])
            {
                store.push_back(i);
            }
        }
        if (store.size() == 0)
        {
            return -1;
        }
        int k = 0;
        int l = store[k];
        int ans = 0;
        while (k < store.size() && l < s)
        {
            if (needle[j] == haystack[l])
            {
                if (j == 0)
                {
                    ans = l;
                }
                j++;
                l++;
                if (j == needle.size())
                {
                    return ans;
                }
            }
            else
            {
                k++;
                if (k == store.size())
                {
                    break;
                }
                l = store[k];
                j = 0;
            }
        }
        return -1;
    }
};