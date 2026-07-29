// print odd in an LL

#include<iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* next;
        Node(int d){
            this->data=d;
            this->next=NULL;
        }
};

void deleteLL(Node* &head){
    int i=0;
    Node* previous=NULL;
    Node* current=head;
    Node* forward=current->next;
    while(forward!=NULL){
        forward=current->next;
        if(i%2==0)
        {
            previous=current;
            current=forward;
            i++;
        }
        else
        {
            Node* temp=current;
            previous->next=forward;
            current=forward;
            temp->next=NULL;
            delete temp;
            i++;
        }
    }
}

void printLL(Node* &head){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}

int main(){
    Node* first= new Node(1);
    Node* second= new Node(2);
    Node* third= new Node(3);
    Node* fourth= new Node(4);
    Node* fifth= new Node(5);
    Node* sixth= new Node(6);
    //Node* seventh= new Node(7);

    first->next=second;
    second->next=third;
    third->next=fourth;
    fourth->next=fifth;
    fifth->next=sixth;
    //sixth->next=seventh;

    deleteLL(first);
    printLL(first);

    return 0;
}
