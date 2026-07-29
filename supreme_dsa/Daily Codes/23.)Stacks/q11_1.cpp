// same question

// without vector

#include<iostream>
#include<stack>

using namespace std ;

void insertInSorted(stack<int>& st, int target){
    if(st.empty()){
        st.push(target);
        return;
    }
    if(st.top()>=target){
        st.push(target);
        return;
    }
    int top_element = st.top();
    st.pop();
    insertInSorted(st,target);
    st.push(top_element);
}

void sortingStack(stack<int>& st){
    if(st.empty()){
        return;
    }
    int target=st.top();
    st.pop();
    sortingStack(st);
    insertInSorted(st,target);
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
    st.push(9);
    st.push(5);
    st.push(3);
    st.push(11);
    st.push(7);

    printStack(st);
    sortingStack(st);
    printStack(st);
    
    return 0;
}