// doubly ended queue

// in it we can push from front and rear , can pop from front and rear .

#include<iostream>
#include<climits>

using namespace std ;

class Deque{
    int* arr ;
    int size ;
    int front ;
    int rear ;
    public:
        Deque(int size){
            this->size = size ;
            front = -1 ;
            rear = -1 ;
            arr = new int[size];
        }
        void push_rear(int data){
            if(front == -1 ){
                front =0;rear=0;
                arr[rear]=data;
            }
            else if((rear==size-1) && front!=0){
                rear=0;
                arr[rear]=data;
            }
            else if(((rear==size-1) && front==0) || rear+1==front){
                cout<<"queue is full"<<endl;                
            }
            else{
                arr[++rear]=data;
            }
        }
        void push_front(int data){
            if(front == -1){
                front =0;rear=0;
                arr[front]=data;
            }
            else if((front==size-1)&&rear!=0){
                front =0;
                arr[front]=data;
            }
            else if(((front == size -1 )&& rear==0) || front+1==rear){
                cout<<"queue is full"<<endl;
            }
            else{
                arr[++front]=data;
            }
        }
};

int main(){

}