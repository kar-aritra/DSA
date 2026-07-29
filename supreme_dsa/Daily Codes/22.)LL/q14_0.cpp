// is ll circular or not 

// by map

#include<iostream>
#include<map>
using namespace std ;

class Node{
    public:
        int data;
        Node* next;
        Node(int d){
            this->data=d;
            this->next=NULL;
        }
};

bool isCircular(Node* &head){
    map<Node*,int>secretMap;
    Node* start=head;
    while(start!=NULL){
        if(secretMap[start]==start->data){
            if(start==head){
                return true;
            }
            else
            {
                return false;
            }
        }
        secretMap[start]=start->data;
        start=start->next;
    }
    return false;
}

int main(){
    Node* first =new Node(1);
    Node* second =new Node(2);
    Node* third =new Node(3);
    Node* fourth =new Node(4);
    Node* fifth =new Node(5);

    first->next=second;
    second->next=third;
    third->next=fourth;
    fourth->next=fifth;
    fifth->next=first;

    if(isCircular(first)){
        cout<<"circular"<<endl;
    }
    else{
        cout<<"non-circular"<<endl;
    }

    return 0;
}