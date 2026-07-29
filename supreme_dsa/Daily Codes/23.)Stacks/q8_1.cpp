// sir's way (kaffi cool hai)

#include<iostream>
#include<stack>

using namespace std ;

void insertAtBottom(stack<int>& st , int target){
    if(st.empty()){
        st.push(target);
        return;
    }
    int temp=st.top();
    st.pop();
    insertAtBottom(st,target);
    st.push(temp);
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

    if(st.empty()){
        cout<<"stack is empty so no bottom"<<endl;
    }

    int target=st.top();
    st.pop();
    insertAtBottom(st,target);

    printStack(st);

    return 0;
}