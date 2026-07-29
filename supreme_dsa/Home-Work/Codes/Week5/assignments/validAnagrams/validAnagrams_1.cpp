// leetcode 242

//solution 1 
#include<iostream>
#include<string>
#include<algorithm>

class Solution {
public:
    bool isAnagram(string s, string t) {
        int size = s.size();
        int i=0;
        int j=0;
        int size1 = t.size();
        if(size!=size1)
            {
                return false ;
            }
        sort(s.begin(),s.end());
        sort(t.begin(),t.end());
        while(i<size)
        {
            if(s[i]!=t[j])
            {
                return false ;
            }
            i++;j++;
        }
        return true ;
    }
};
// complexity O(nlogn)