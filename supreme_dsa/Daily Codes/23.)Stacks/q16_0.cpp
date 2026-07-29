// next smaller element 

#include<iostream>
#include<stack>
#include<utility>
#include<vector>

using namespace std ;

vector<pair<int,int>>ans;


void nextEle(stack<int>& st){
    pair<int,int>p;
    p.first=st.top();
    p.second=-1;
    ans.push_back(p);
    st.pop();
    int mini=p.first;
    while(!st.empty()){
        pair<int,int> p;
        p.first=st.top();
        if(p.first>mini){
            p.second=mini;
        }
        else{
            p.second=-1;
        }
        ans.push_back(p);
        mini=min(mini,p.first);
        st.pop();
    }

    for(int i=ans.size()-1; i>=0;i--){
        st.push(ans[i].second);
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
    int size ;
    cout<<"enter the total number of elements u wanna enter = ";
    cin>>size;
    for(int i=0;i<size;i++){
        int n ;
        cin>>n;
        st.push(n);
    }
    printStack(st);
    nextEle(st);
    printStack(st);

    return 0;
}