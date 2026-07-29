// same questions sirs way

#include<iostream>
#include<vector>
#include<stack>

using namespace std ;

vector<int> nextEle(vector<int>& st){
    stack<int>s;
    s.push(-1);

    vector<int>ans(st.size());
    for(int i=st.size()-1;i>=0;i--){
        int current=st[i];
        while(s.top()>current){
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
    st.push_back(4);
    st.push_back(1);
    st.push_back(3);

    vector<int>ans=nextEle(st);

     for(int i=0; i<st.size(); i++) {
          cout << ans[i] << " ";
  }cout << endl;

    return 0;
}