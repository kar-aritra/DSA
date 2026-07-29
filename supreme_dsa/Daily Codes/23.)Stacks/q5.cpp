// reverse a string using stack

#include<iostream>
#include<stack>

using namespace std ;

int main(){
    stack<char>st;
    string ans="";
    cout<<"Enter the string = "<<endl;
    cin>>ans;

    for(int i=0; i<ans.size();i++){
        st.push(ans[i]);
    }

    cout<<"The reversed String = ";
    while(!st.empty()){
        cout<<st.top();
        st.pop();
    }

    return 0;
}