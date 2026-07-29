// reverse a stack

#include<iostream>
#include<stack>
#include<vector>

using namespace std ;

void printStack(stack<int>st){
    while(!st.empty()){
        cout<<st.top()<<" ";
        st.pop();
    }
    cout<<endl;
}

vector<int>ans;

void reverse(stack<int>& st){
    if(st.size()==0){
        return;
    }
    int temp=st.top();
    ans.push_back(temp);
    st.pop();
    reverse(st);
}

int main(){
    stack<int>st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);

    printStack(st);
    reverse(st);
    for(int i=0; i<ans.size();i++){
        st.push(ans[i]);
    }
    printStack(st);
   
    return 0;
}