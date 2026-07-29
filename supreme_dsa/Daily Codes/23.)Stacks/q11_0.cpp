// sort a stack

// using vector 

#include<iostream>
#include<stack>
#include<vector>
#include<algorithm>

using namespace std ;

vector<int>ans;

void sortStack(stack<int>& st){
    while(!st.empty()){
        ans.push_back(st.top());
        st.pop();
    }
    sort(ans.begin(),ans.end());
    for(int i=ans.size()-1;i>=0;i--){
        st.push(ans[i]);
    }
}

void printStack(stack<int> st){
    while(!st.empty()){
        cout<<st.top()<<" ";
        st.pop();
    }
    cout<<endl;
}

int main(){
    stack<int>st;
    st.push(7);
    st.push(11);
    st.push(3);
    st.push(5);
    st.push(9);

    printStack(st);
    sortStack(st);
    printStack(st);

    return 0;
}