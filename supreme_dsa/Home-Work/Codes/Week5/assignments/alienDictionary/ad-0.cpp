// leetcode 953
// solution 1 
class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        bool ans = true ;
        bool ans1 = true;
        for(int i=0; i<words.size()-1;i++)
        {
            if(words[i].size() <= words[i+1].size())
            {
                ans1 = true  ;
            }
            else
            {
                ans1 = false ;
            }
        } 
       int hash[26]={0};
       int count =0;
       for(int i=0; i<26; i++)
       {
            char ch = order[i];
            int a = int(ch);
            hash[a-'a']= count ++;
       }
       for(int i=0; i< words.size()-1; i++)
       {
            int g = min(words[i].size(), words[i+1].size());
            for(int j=0; j<g; j++)
            {
                char ch1 = words[i][j];
                char ch2 = words[i+1][j];
                if(hash[ch1-'a']< hash[ch2-'a'])
                {
                    ans= true ;
                    break;
                }
                else if(hash[ch1-'a'] > hash[ch2-'a'])
                {
                    return false ;
                }
                else if(hash[ch1-'a'] == hash[ch2-'a'])
                {
                    if(j==g-1)
                    {
                        if(ans1 == false)
                        {
                            return false ;
                        }
                        ans= true;
                    }
                    else
                    {
                        continue ;
                    }
                }
            }
       }
       return true;    
    }
};