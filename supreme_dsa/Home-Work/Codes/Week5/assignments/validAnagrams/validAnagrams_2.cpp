// solution 2

class Solution {
public:
    bool isAnagram(string s, string t) {
        int size = s.size();
        vector<int>s1(256,0);
        vector<int>t1(256,0);
        if(size!=t.size())
        {
            return false ;
        }
        for(int i=0;i<size ; i++)
        {
            s1[s[i]]++;
        }
        for(int i=0; i<t.size(); i++)
        {
            t1[t[i]]++;
        }
        if(s1.size()!=t1.size())
        {
            return false ;
        }
        int i=0;
        while(i<s1.size())
        {
            if(s1[i]==t1[i])
            {
                i++;
            }
            else
            {
                return false ;
            }
        }
        return true ;
    }
};
// complexity of O(n)
// space complexity O(n^2)