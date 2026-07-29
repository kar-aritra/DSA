// solution 3 

class Solution {
public:
    bool isAnagram(string s, string t) {
        int size = s.size();
        vector<int>s1(256,0);
        for(int i=0;i<size ; i++)
        {
            s1[s[i]]++;
        }// o(n) , n is size of s 
        for(int i=0; i<t.size(); i++)
        {
            s1[t[i]]--;
        }//o(m), m is size of t 
        for(int i=0; i< 256; i++)
        {
            if(s1[i]!=0)
            {
                return false ;
            }
        }// o(256)// its constant so not needed to consider it 
        return true ;
    }
};
// time complexity - O(n)
// space complexity - O(n)