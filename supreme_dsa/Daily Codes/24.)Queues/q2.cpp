// queue implementation without stl

#include<iostream>
#include<bits/stdc++.h>

using namespace std ;


class Queue{
    int *arr ;
    int size ;
    int front ;
    int rear ;
    public:
        Queue(int size){
            this->size=size;
            arr= new int[size];
            front =0;
            rear=0;
        }

        void push(int data){
            if(rear==size){
                cout<<"Queue is full"<<endl;
            }
            else{
                arr[rear]=data;
                rear++;
            }
        }

        void pop(){
            if(front==rear){
                cout<<"Queue is empty"<<endl;
            }
            else{
                arr[front]=INT_MAX;
                front++;
                if(front==rear){
                    front=0;
                    rear=0;
                }
            }
        }

        int getFront(){
            if(front==rear){
                cout<<"queue is empty"<<endl;
                return -1;
            }
            else{
                return arr[front];
            }
        }

        bool isEmpty(){
            if(front==rear){
                return true ;
            }
            else{
                return false;
            }
        }

        int getSize(){
            if(front==rear){
                cout<<"queue is empty"<<endl;
            }
            else{
                int ans =rear-front;
                return ans ;
            }
        }
};

int main(){

    Queue q(5);

    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);


    cout<<"front element is = "<<q.getFront()<<endl;

    cout<<"size is = "<< q.getSize()<<endl;
    // q.push(6);

    if(q.isEmpty()){
        cout<<"Queue is empty"<<endl;
    }
    else{
        cout<<"Queue is not empty"<<endl;
    }
    return 0;
}