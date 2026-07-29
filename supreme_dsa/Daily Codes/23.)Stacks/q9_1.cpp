// sir's way (kaffi cool hai)

#include<iostream>
#include<stack>

using namespace std ;

void insertBottom(stack<int>& st, int target){
    if(st.size()==0){
        st.push(target);
        return;
    }
    int temp=st.top();
    st.pop();
    insertBottom(st,target);
    st.push(temp);
}

void reverseStack(stack<int>& st){
    if(st.size()==0){
        return;
    }
    int target=st.top();
    st.pop();
    reverseStack(st);
    insertBottom(st,target);
}

void printStack(stack<int>st){
    while(!st.empty()){
        cout<<st.top()<<" ";
        st.pop();
    }
    cout<<endl;
}

int main(){
    stack<int>st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5);

    printStack(st);
    reverseStack(st);
    printStack(st);

    return 0;
}