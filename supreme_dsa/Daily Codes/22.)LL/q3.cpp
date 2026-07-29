// insert at tail

#include<iostream>
using namespace std ;

class Node{
    public:
        int data;
        Node* next;
        Node(){
            this->data = 0;
            this->next = NULL;
        }
        Node(int d){
            this->data = d;
            this->next = NULL;
        }
};

void InsertAtHead(Node* &head,Node* &tail, int m){
    Node* newNode = new Node();
    if(head==NULL)
    {
        tail=newNode;
    }
    newNode->data=m;
    newNode->next=head;
    head=newNode;
}

void InsertAtTail(Node* &head, Node* &tail, int m){
    Node * newNode = new Node();
    if(tail==NULL)
    {
        head=newNode;
        tail=newNode;
    }
    else{
        tail->next=newNode;
        tail=newNode;
    }
    newNode->data=m;
}

void print(Node* &head){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}

int main()
{
    Node* head = NULL;
    Node* tail = NULL;
    InsertAtHead(head,tail,8);
    InsertAtHead(head,tail,56);
    InsertAtHead(head,tail,45);
    InsertAtTail(head,tail,34);
    InsertAtTail(head,tail,44);
    InsertAtTail(head,tail,54);
    cout<<"THE ll is = ";
    print(head);
}