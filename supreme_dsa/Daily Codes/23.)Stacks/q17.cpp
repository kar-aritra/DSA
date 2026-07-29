// previous smaller element 

#include<iostream>
#include<stack>
#include<vector>

using namespace std ;

vector<int> prevSmall(vector<int>& st){
    stack<int>s;
    s.push(-1);
    vector<int>ans(st.size());

    for(int i=0; i<st.size();i++){
        int current=st[i];
        while(s.top()>= current){
            s.pop();
        }
        ans[i]=s.top();
        s.push(current);
    }
    return ans;
}

int main(){
    vector<int>st ;
    st.push_back(2);
    st.push_back(1);
    st.push_back(5);
    st.push_back(6);
    st.push_back(2);
    st.push_back(3);

    vector<int>ans=prevSmall(st);

     for(int i=0; i<st.size(); i++) {
          cout << ans[i] << " ";
  }cout << endl;
    
    return 0;
}