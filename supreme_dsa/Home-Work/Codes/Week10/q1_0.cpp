// remove all adjacent duplicates in a string 
// my way 

class Solution {
public:
    string removeDuplicates(string s) {
        int i=0;
        while(s.size()>0 && i<s.size()-1){
            if(s[i]!=s[i+1]){
                i++;
            }
            else{
                s.erase(i,2);
                i=0;
            }
        }
        return s ;
    }
};