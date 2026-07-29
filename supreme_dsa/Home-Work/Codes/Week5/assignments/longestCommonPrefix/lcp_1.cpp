// leetcode 14
// solution 1 
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.size()==1)
        {
            return strs[0];
        }
        string ans ="";
        int i=0;
        string first = strs[i];
        for( ; i<strs.size()-1;i++)
        {
            int p = ans.size();
            ans.erase(0,p);
            string second =strs[i+1];
            int d = min(first.size(),second.size());
            for(int j=0; j<d; j++)
            {
                if(first[j]==second[j])
                {
                    ans+=second[j];
                    if(j==d-1)
                    {
                        first= ans ;
                    }
                }
                else
                {
                    first=ans;
                    break;
                }
            }
        }
        return ans ;
    }
};