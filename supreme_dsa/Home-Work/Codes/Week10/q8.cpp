// lc 1003

// my way

class Solution {
public:
    bool isValid(string s) {
        string ans="abc";
        int i=0;
        while(i<s.size()){
            if(s.find(ans)==string::npos){
                return false;
            }
            else{
                s.erase(s.find(ans),3);
                i=0;
            }
        }
        return true ;
    }
};

// tc-O(n^2)