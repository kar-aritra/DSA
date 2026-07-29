// same question by recursion

#include<iostream>
#include<stack>

using namespace std;

void findMiddle(stack<int>& st , int& total_size){
    if(st.size()==0){
        return;
    }
    if(st.size()==total_size/2+1){
        cout<<"middle element is = "<<st.top()<<endl;
        return ;
    }

    int temp=st.top();
    st.pop();
    findMiddle(st,total_size);
    st.push(temp);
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
    int size=st.size();
    findMiddle(st,size);

    return 0;
}