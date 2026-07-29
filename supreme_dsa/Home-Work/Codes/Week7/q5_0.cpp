// leetcode 1910
// my approach
class Solution
{
public:
    void recurse(string &s, string &part, int &p)
    {
        if (s.find(part) == string::npos)
        {
            return;
        }
        int a = s.find(part);
        s.erase(a, p);
        recurse(s, part, p);
    }
    string removeOccurrences(string s, string part)
    {
        int p = part.size();
        recurse(s, part, p);
        return s;
    }
};