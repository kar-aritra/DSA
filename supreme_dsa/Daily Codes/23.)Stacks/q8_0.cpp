// insert topmost element at bottom in a stack

#include<iostream>
#include<stack>

using namespace std ;

int temp;

void insertTopmost(stack<int>& st , int count){
    if(st.size()==0){
        return;
    }
    int temp1;
    if(count==0){
        temp=st.top();// while accessing top of stack always remember to verify if stack is
        // filled or not, we need it filled to access top
        st.pop();
        insertTopmost(st,count+1);
    }
    else{
        temp1=st.top();
        st.pop();
        insertTopmost(st,count+1);
    }
    if(st.size()==0){
        st.push(temp);
        st.push(temp1);
    }
    else if(count!=0){
        st.push(temp1);
    }
}

void printStack(stack<int>st){
    while(!st.empty()){
        cout<<st.top()<<endl;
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
    // st.push(6);
    // st.push(7);

    printStack(st);
    insertTopmost(st,0);
    printStack(st);

    return 0;
}