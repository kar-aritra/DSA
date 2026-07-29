// sort 0s , 1s , 2s

// pyarri approach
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
};

Node* sortLL(Node* &head){
    if(head == NULL){
        return NULL;
    }
    if(head->next == NULL){
        return head ;
    }
    Node* zeroHeader=new Node(-1);
    Node* zeroTail=zeroHeader;

    Node* oneHeader=new Node(-1);
    Node* oneTail=oneHeader;

    Node* twoHeader=new Node(-1);
    Node* twoTail=twoHeader;

    Node*current =head;
    while(current!=NULL){
        if(current->data == 0){
            Node* temp=current;
            current=current->next;
            temp->next=NULL;

            zeroTail->next=temp;
            zeroTail=temp;
        }
        else if(current->data == 1 ){
            Node* temp=current;
            current=current->next;
            temp->next=NULL;

            oneTail->next=temp;
            oneTail=temp;
        }
        else if(current->data == 2 ){
            Node* temp=current;
            current=current->next;
            temp->next=NULL;

            twoTail->next=temp;
            twoTail=temp;
        }
    }
    Node* temp=oneHeader;
    oneHeader=oneHeader->next;
    temp->next=NULL;
    delete temp;

    temp=twoHeader;
    twoHeader=twoHeader->next;
    temp->next=NULL;
    delete temp;

    if(oneHeader!=NULL){
        zeroTail->next=oneHeader;
        if(twoHeader!=NULL){
            oneTail->next=twoHeader;
        }
    }
    else{
        if(twoHeader!=NULL){
            zeroTail->next=twoHeader;
        }
    }
    temp=zeroHeader;
    zeroHeader=zeroHeader->next;
    temp->next=NULL;
    delete temp;

    return zeroHeader;
}

void printLL(Node* &head){
    Node* temp= head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}

int main(){
    Node* first=new Node(2);
    Node* second=new Node(2);
    Node* third=new Node(2);
    Node* fourth=new Node(2);
    Node* fifth=new Node(2);
    Node* sixth=new Node(2);
    Node* seventh=new Node(2);

    first->next=second;
    second->next=third;
    third->next=fourth;
    fourth->next=fifth;
    fifth->next=sixth;
    sixth->next=seventh;

    printLL(first);
    cout<<endl;

    Node* temp =sortLL(first);
    printLL(temp);
}
