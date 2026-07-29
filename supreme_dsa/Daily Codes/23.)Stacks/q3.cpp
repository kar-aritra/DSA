// implement stack without stl

#include<iostream>

using namespace std ;

class Stack{
        private:
        int top;// top element index
        int* arr;// pointer to storage
        int size;// array size for stack
        
        public:
        Stack(int size){
            arr=new int[size];
            this->size=size;
            top=-1;
        }

        // push data
        void push(int data){
            if(top<size){
                top++;
                arr[top]=data;
            }
            else{
                cout<<"Stack Overflow"<<endl;// zada elements than expected size
            }
        }
        
        // delete data
        void pop(){
            if(top==-1){
                cout<<"Stack Underflow"<<endl;// empty stack hai
            }
            else{
                top--;
            }
        }

        // finding size
        int getSize(){
            return top+1;
        }
        // topMost element
        int topMost(){
            if(top==-1){
                cout<<"Stack is empty"<<endl;
            }
            else{
                return arr[top];
            }
        }

        // Stack is empty or not
        bool isEmpty(){
            if(top==-1){
                return true;
            }
            else{
                return false;
            }
        }
};

int main(){
    Stack s(4) ;
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    s.push(5);

    // cout<<"Stack is = ";
    // while(s.isEmpty()==false){
    //     cout<<s.topMost()<<" ";
    //     s.pop();
    // }

    // s.pop();
    // s.pop();
    // s.pop();
    // s.pop();
    // //s.pop();
    // //s.pop();

    cout<<"Size of stack is = "<<s.getSize();

    return 0;
}