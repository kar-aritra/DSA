// check if ll is a pallindrome or not

#include<iostream>
using namespace std ;

class Node{
    public:
        int data ;
        Node* next;
    Node(){
        this->data=0;
        this->next=NULL;
    }
    Node(int d){
        this->data=d;
        this->next=NULL;
    }
};

Node* reverseLL(Node* head){
    if(head==NULL)
    {
        return NULL;
    }
    if(head->next==NULL){
        return head;
    }
    Node* previous =NULL;
    Node* current=head;
    Node* forward=current->next;
    while(current!=NULL){
        forward=current->next;
        current->next=previous;
        previous=current;
        current=forward;
    }
    return previous;
}

bool isPalindrome(Node* &head){
    if(head==NULL){
        return true;
    }
    if(head->next==NULL){
        return true;
    }
    Node* slow=head;
    Node* fast=head->next;
    while(slow!=NULL && fast!= NULL){
        fast=fast->next;
        if(fast!=NULL){
            fast=fast->next;
            slow=slow->next;
        }
    }
    Node* reverseLLKaHead = reverseLL(slow -> next);
    slow->next=reverseLLKaHead;
    Node* temp1=head;
    Node* temp2=reverseLLKaHead;
    while(temp1 != NULL && temp2 != NULL){
        if(temp1->data != temp2->data){
            return false;
        }
        else
        {
            temp1=temp1->next;
            temp2=temp2->next;
        }
    }
    return true;
}

int main(){
    Node* first = new Node(1);
    Node* second = new Node(2);
    Node* third = new Node(3);
    Node* fourth = new Node(3);
    Node* fifth = new Node(2);
    Node* sixth = new Node(1);


    first->next=second;
    second->next=third;
    third->next=fourth;
    fourth->next=fifth;
    fifth->next=sixth;

    if(isPalindrome(first)){
        cout<<"is palindrome"<<endl;
    }
    else{
        cout<<"not palindrome"<<endl;
    }

    return 0;
}
// TC-O(n)
//SC-O(1)