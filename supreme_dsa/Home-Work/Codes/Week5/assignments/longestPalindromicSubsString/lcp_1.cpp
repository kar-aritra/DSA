// leetcode 5 
// solution1 
class Solution {
public:
    bool palindrome(string&s , int start , int end)// &s so that memory limit exceed
    // na ho as copy nahi karna padta original mai changes ho rha hai , so no extra
    // memory needed    
    {
        while(start<=end)
        {
            if(s[start]!=s[end])
            {
                return false;
            }
            start ++;
            end--;
        }
        return true ;
    }
    string longestPalindrome(string s) {
        string  t ="";
        for(int i=0; i<s.size();i++)
        {
            for(int j=i; j<s.size();j++)
            {
                if(palindrome(s,i,j))
                {
                    string ans = s.substr(i,j-i+1);
                    if(ans.size()>t.size())
                    {
                        t=ans;
                    }
                }
            }
        }
        return t ;
    }
};