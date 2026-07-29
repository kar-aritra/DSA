// 2 stacks in an array

#include<iostream>

using namespace std ;

class Stack{
    private:
        int top1;
        int top2;
        int size ;
        int * arr;
    public:
        Stack(int size){
            arr=new int[size];
            top1=-1;
            top2=size;
            this->size=size;
        }

    void push1(int data){
        if(top2-top1==1){
            cout<<"Stack1 Overflow"<<endl;
        }
        else{
            top1++;
            arr[top1]=data;
        }
    }

    void pop1(){
        if(top1==-1){
            cout<<"Stack1 Underflow"<<endl;
        }
        else{
            arr[top1]=0;
            top1--;
        }
    }

    void push2(int data){
        if(top2-top1==1){
            cout<<"Stack2 Overflow"<<endl;
        }
        else{
            top2--;
            arr[top2]=data;
        }
    }

    void pop2(){
        if(top2==size){
            cout<<"Stack2 Underflow"<<endl;
        }
        else{
            arr[top2]=0;
            top2++;
        }
    }

    void print(){
        cout<<"Top1 = "<<top1<<endl;
        cout<<"Top2 = "<<top2<<endl;
        for(int i=0; i<size;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }

};

int main(){
    Stack s(10);

    s.push1(1);
    s.print();

    s.push1(2);
    s.print();

    s.push1(3);
    s.print();

    s.push1(4);
    s.print();

    s.push1(5);
    s.print();

    s.push2(10);
    s.print();

    s.push2(9);
    s.print();

    s.push2(8);
    s.print();

    s.push2(7);
    s.print();

    s.push2(6);
    s.print();

    s.push1(78);
    s.print();

    s.pop1();
    s.print();

    s.pop1();
    s.print();

    s.pop1();
    s.print();

    s.pop1();
    s.print();

    s.pop1();
    s.print();

    s.push2(1000);
    s.print();

    s.pop1();
    s.print();

    return 0;
}