// basic queue implementation

#include<iostream>
#include<queue>

using namespace std ;

int main(){

    // creating queue

    queue<int>q;

    // inserting in queue

    q.push(3);
    q.push(4);
    q.push(5);
    q.push(6);

    // size 

    cout<<"Size of queue = "<<q.size()<<endl;

    // removal

    q.pop();

    cout<<"Size of queue = "<<q.size()<<endl;

    // is empty()

    if(q.empty()){
        cout<<"Queue is empty "<<endl;
    }
    else{
        cout<<"Queue is not empty"<<endl;
    }

    // front element 

    cout<<"front element is = "<<q.front()<<endl;

    // back element 

    cout<<"back element is = "<<q.back()<<endl;
    
    return 0;
}