// leetcode 443
// solution 1
class Solution
{
public:
    int compress(vector<char> &chars)
    {
        char comp;
        int a = 0;
        int q = 0;
        for (int i = 0; i < chars.size(); i++)
        {
            int count = 1;
            comp = chars[i];
            chars[a++] = comp;
            q++;
            while (i + 1 < chars.size() && comp == chars[i + 1])
            {
                i++;
                count++;
            }
            if (count > 1)
            {
                string s = to_string(count);
                for (auto p : s)
                {
                    chars[a++] = p;
                    q++;
                }
            }
        }
        return a;
    }
};