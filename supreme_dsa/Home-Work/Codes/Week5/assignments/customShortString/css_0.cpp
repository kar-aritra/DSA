// leetcode 791 
// solution 1 
class Solution {
public:
    string customSortString(string order, string s) {
        string ans = "";
        for(int i=0; i<order.size();i++)
        {
            for(int j=0; j<s.size();j++)
            {
                if(order[i]==s[j])
                {
                    ans +=s[j];
                    s[j]='1';
                }
            }
        }
        for(int i=0; i<s.size();i++)
        {
            if(s[i] != '1')
            {
                ans += s[i];
            }
        }
        return ans ;
    }
};