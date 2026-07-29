// how to create a stack

#include<iostream>
#include<stack>

using namespace std ;

int main(){
    stack<int>st;

    // insertion
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);

    // remove
    st.pop();

    // top element
    cout<<"element on top = "<<st.top()<<endl;

    // size 
    cout<<"size of stack = "<<st.size()<<endl;

    // is empty
    if(st.empty()){
        cout<<"stack is empty "<<endl;
    }
    else{
        cout<<"stack is not empty "<<endl;
    }
    return 0;
}