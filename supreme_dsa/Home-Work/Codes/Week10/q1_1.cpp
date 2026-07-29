// second method

class Solution {
public:
    string removeDuplicates(string s) {
        stack<char>st;
        for(auto p: s){
            if(!st.empty() && st.top()==p){
                st.pop();
            }
            else{
                st.push(p);
            }
        }
        string ans ="";
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans ;
    }
};