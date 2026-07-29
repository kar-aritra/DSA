// circular queue 

#include<iostream>

using namespace std;

class CirQueue{
    public:
        int *arr;
        int size;
        int front ;
        int rear;

        CirQueue(int size){
            this->size=size;
            arr= new int[size];
            front=-1;
            rear=-1;
        }

        void push(int data){
           //Queue Full

            //single element case - > first element

            //circular nature

            //normal flow
            if(front==-1){
                front=0;
                rear=0;
                arr[rear]=data;
            }
            else if(rear==size-1 && front!=0){
                rear=0;
                arr[rear]=data;
            }
            else if((rear==size-1 && front==0) || rear+1 == front){
                cout<<"queue is full "<<endl;
            }
            else{
                rear++;
                arr[rear]=data;
            }
        }

        void pop(){
            //empty check
            //single element
            //circular nature
            //normal flow
            if(front==-1){
                cout<<"queue is empty"<<endl;
            }
            else if(front==rear){
                arr[front]=-1;
                front=-1;
                rear=-1;
            }
            else if(front==size-1){
                front=0;
            }
            else{
                front++;
            }
        }
};

int main(){
    CirQueue cq(5);
    cq.push(1);
    cq.push(2);
    cq.push(3);
    cq.push(4);
    cq.push(5);

    // cq.push(6);
    cq.pop();
    cq.push(6);
    cq.push(7);

    return 0;
}