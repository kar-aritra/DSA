// valid parenthesis problem

class Solution {
public:
    bool isValid(string s) {
        if(s.size()%2!=0){
            return false;
        }
        stack<char>st;
        for(int i=0; i<s.size();i++)
        {
            char ch=s[i];
            if(ch=='(' || ch=='{' || ch=='[')
            {
                st.push(ch);
            }
            else
            {
                if(!st.empty())
                {
                    char topCh=st.top();
                    if(ch == ')' && topCh =='(') {
                        st.pop();
                    }
                    else if(ch == '}' && topCh =='{') {
                        st.pop();
                    }
                    else if(ch == ']' && topCh =='[') {
                        st.pop();
                    }
                    else{
                        return false;
                    }
                }
                else
                {
                    return false;
                }
            }
        }
        if(st.empty())
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};