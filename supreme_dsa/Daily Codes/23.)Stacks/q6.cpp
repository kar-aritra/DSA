// find middle element in a stack by keeping the stack intact

// my approach

#include<iostream>
#include<stack>
#include<vector>

using namespace std ;

int findMiddleEle(stack<int>& st){
    vector<int>ans;
    while(!st.empty()){
        ans.push_back(st.top());
        st.pop();
    }
    int a = ans.size();
    for(int i=ans.size()-1;i>=0;i--){
        st.push(ans[i]);
    }
    return ans[a/2];
}

void print(stack<int>& st){
    while(!st.empty()){
        cout<<st.top()<<" ";
        st.pop();
    }
    cout<<endl;
}

int main(){
    stack<int>st;
    int total_ele;
    cout<<"enter the total number of elements = ";
    cin>>total_ele;
    for(int i=0; i<total_ele;i++){
        int a ;
        cin>>a;
        st.push(a);
    }

    cout<<"the middle element is = "<<findMiddleEle(st)<<endl;

    print(st);

    return 0;
}