// lc 71

// my solution 

class Solution {
public:
    string simplifyPath(string path) {
        stack<char>st;
        for(int i=0; i<path.size();i++){
            if(i==0 && path[i]=='/'){
                st.push(path[i]);
            }
            else if('a'<=path[i] && path[i]<='z'){
                st.push(path[i]);
            }
            else if('A'<=path[i] && path[i]<='Z'){
                st.push(path[i]);
            }
            else if(i==path.size()-1 && path[i]=='/'){
                continue;
            }
            else if(path[i]=='/'){
                if(st.top()=='/'){
                    continue;
                }
                else{
                    st.push(path[i]);
                }
            }
            else if(path[i]=='_'){
                st.push(path[i]);
            }
            else if('0'<= path[i] && path[i]<='9'){
                st.push(path[i]);
            }
            else if(path[i]=='.')
            {
                int count =1;
                int j;
                j=i;
                j++;
                while(j<path.size()){
                    if(path[j]=='.'){
                        count++;
                        i=j;
                        j++;
                    }
                    else{
                        break;
                    }
                }
                if(count ==1){
                    if( j!=path.size() && path[i+1]!='/'){
                        st.push('.');
                        continue;
                    }
                    else
                    {
                        if(st.size()==1){
                        continue;
                        }
                        else{
                            if(st.top()=='/'){
                                st.pop();
                                continue;
                            }
                            else{
                                st.push('.');
                            }
                        }
                    }
                }
                if(count==2){
                    if(j!=path.size() && path[i+1]!='/'){
                        st.push('.');
                        st.push('.');
                        continue;
                    }
                    else{
                        if(st.size()==1){
                            continue;
                        }
                        else{
                            if(st.top()=='/'){
                                st.pop();
                                while(st.top()!='/'){
                                    st.pop();
                                }
                            }
                            else
                            {
                                st.push('.');
                                st.push('.');
                                continue;
                            }
                        }
                    }
                }
                if(count>=3){
                    while(count>=1){
                        st.push('.');
                        count--;
                    }
                }
            }
        }
        if(st.size()!=1 && st.top()=='/'){
            st.pop();
        }
        string ans ;
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};