// remove duplicate in a sorted Linked List

#include<iostream>
using namespace std ;

class Node{
    public:
        int data;
        Node* next;
        Node(int d){
            this->data=d;
            this->next=NULL;
        }
        ~Node(){
            // cout<<"deleted data is"<<this->data<<endl;
        }
};

void removeDuplicates(Node* &head){
    if(head == NULL){
        cout<<"Not possible"<<endl;
    }
    if(head->next ==NULL){
        cout<<"Not possible"<<endl;
    }
    Node* current =head;
    while(current!=NULL){
        if((current->next!=NULL)&&(current->data == current->next->data)){// remember
        // whenever we try to access anything in next make sure it is not NULL, issliye 
        // woh extra condition lagaya hai, as if we try to access data of NULL pointer 
        // it will give segmentation fault.
            Node* temp=current->next;
            current->next=temp->next;
            temp->next=NULL;
            delete temp;
        }
        else
        {
            current=current->next;
        }
    }
}

void printLL(Node* &head){
    Node* temp= head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}

int main(){
    Node* first = new Node(1);
    Node* second = new Node(2);
    Node* third = new Node(2);
    Node* fourth = new Node(2);
    Node* fifth = new Node(2);
    Node* sixth = new Node(4);

    first->next=second;
    second->next=third;
    third->next=fourth;
    fourth->next=fifth;
    fifth->next=sixth;

    removeDuplicates(first);
    printLL(first);

    return 0;
}
// tc-O(n)
// sc=O(1)