// leetcode 205

// solution 1 
class Solution {
public:
    bool isIsomorphic(string s, string t) {
        vector<int>map(256,0);
        int i=0;
        while(i<s.size())
        {
            char ch1 = s[i];
            int b = int(ch1);
            char ch = t[i];
            int a = int(ch);
            if(map[b]==0)
            {
                map[b]=a;
            }
            else
            {
                if(map[b]!=a)
                {
                    return false ;
                }
            }
            i++;
        }
        vector<int>mapt(256,0);
        int j=0;
        while(j<t.size())
        {
            char ch1 = t[j];
            int b = int(ch1);
            char ch = s[j];
            int a = int(ch);
            if(mapt[b]==0)
            {
                mapt[b]=a;
            }
            else
            {
                if(mapt[b]!=a)
                {
                    return false ;
                }
            }
            j++;
        }
        return true ;
    }
};
// in this situation we need to make 2 maps as it has to be unique both from s-> t and 
// t-> s 