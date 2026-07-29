// leetcode 1910
// without erase function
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
        // left substr
        string left = s.substr(0, a);
        // right substr
        string right = s.substr(a + p, s.size());
        s = left + right; // so removed successfully with having left and right part sorted
        recurse(s, part, p);
    }
    string removeOccurrences(string s, string part)
    {
        int p = part.size();
        recurse(s, part, p);
        return s;
    }
};
// tc- see page 61