// wildcard matching
class Solution
{
public:
    bool recurse(string &s, int si, string &p, int pi)
    {
        if (si == s.size() && pi == p.size())
        {
            return true;
        }
        if (si < s.size() && pi == p.size())
        {
            return false;
        }
        if (pi < p.size() && si == s.size())
        {
            while (pi < p.size())
            {
                if (p[pi] != '*')
                {
                    return false;
                }
                pi++;
            }
            return true;
        }
        if (s[si] == p[pi] || p[pi] == '?')
        {
            return recurse(s, si + 1, p, pi + 1);
        }
        if (p[pi] == '*')
        {
            // include si
            bool ans1 = recurse(s, si + 1, p, pi);
            // incldue " "
            bool ans2 = recurse(s, si, p, pi + 1);
            return ans1 || ans2;
        }
        return false;
    }
    bool isMatch(string s, string p)
    {
        int si = 0;
        int pi = 0;
        return recurse(s, si, p, pi);
    }
};