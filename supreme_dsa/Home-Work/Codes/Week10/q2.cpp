// Count the Reversals gfg

int countRev (string s)
{
    // your code here
    if(s.size()%2!=0){
        return -1;
    }
    int i=0;
    stack<char>st;
    while(i<s.size()){
        if(st.empty()){
            st.push(s[i]);
            i++;
        }
        else{
            if(s[i]=='{'){
                st.push(s[i]);
                i++;
            }
            else{
                if(s[i]=='}'){
                    if(st.top()=='{'){
                        st.pop();
                        i++;
                    }
                    else{
                        st.push(s[i]);
                        i++;
                    }
                }
            }
        }
    }
    int count =0;
    while(!st.empty()){
        if(st.top()=='{'){
            st.pop();
            if(st.top()=='{'){
                ++count;
                st.pop();
            }
            else{
                ++count;
                ++count;
                st.pop();
            }
        }
        else{
            ++count;
            st.pop();
            st.pop();
        }
    }
    return count ;
}