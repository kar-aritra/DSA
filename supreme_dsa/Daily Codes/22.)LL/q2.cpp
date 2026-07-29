// insert at/before head

#include<iostream>
using namespace std ;

class Node{
    public:
        int data ;
        Node* next ;
        Node(){
            this->data =0;
            this->next = NULL;
        }
        Node(int d){
            this->data = d ;
            this->next =NULL;
        }
};

void InsertAtHead(Node* &head , int m)
{
    Node* newNode = new Node();
    newNode->data =m;
    newNode->next =head;
    head = newNode;
}

void print(Node* &head){
    Node* temp = head;
    while(temp!=NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}

int main()
{
    Node* head =new Node(19);
    InsertAtHead(head,34);
    InsertAtHead(head,78);

    print(head);
}