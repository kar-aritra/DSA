// print a stack

#include<iostream>
#include<stack>

using namespace std ;

int main(){
    stack<int>st;

    st.push(8);
    st.push(18);
    st.push(28);
    st.push(38);

    cout<<"stack is = ";

    while(!st.empty()){
        cout<<st.top()<<" ";
        st.pop();
    }
    cout<<endl;

    return 0;
}

// so in stack jaab bhi push karke pop karenge we will get answer in reverse order