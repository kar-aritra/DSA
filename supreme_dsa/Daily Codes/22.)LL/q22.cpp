// remove duplicate from unsorted LL

#include<iostream>
#include<map>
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

map<int,int>freqMap;

void removeDuplicate(Node* &head){
    if(head==NULL){
        return;
    }
    if(head->next==NULL){
        return ;
    }
    Node* temp=head;
    Node* prev=NULL;
    // prev->next=temp;
    Node* forward=temp->next;
    int p;
    while(forward!=NULL){
        p=temp->data;
        if(freqMap[p]==0){
            freqMap[p]++;
            prev=temp;
            temp=temp->next;
            forward=forward->next;
        }
        else{
            Node* temp1=temp;
            prev->next=forward;
            temp=temp->next;
            forward=forward->next;
            temp1->next=NULL;
            delete temp1;
        }
    }
    p=temp->data;
    if(freqMap[p]!=0){
        Node* temp1=temp;
        prev->next=NULL;
        delete temp1;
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
    Node* first= new Node(2);
    Node* second= new Node(2);
    Node* third= new Node(3);
    Node* fourth= new Node(6);
    Node* fifth= new Node(3);
    Node* sixth= new Node(6);
    Node* seventh= new Node(3);

    first->next=second;
    second->next=third;
    third->next=fourth;
    fourth->next=fifth;
    fifth->next=sixth;
    sixth->next=seventh;

    printLL(first);

    removeDuplicate(first);

    printLL(first);

    return 0;
}