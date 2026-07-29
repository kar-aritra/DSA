// sort 0s , 1s , 2s

// by counting method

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

void sorter(Node* &head){
    int zeroCount=0;
    int oneCount=0;
    int twoCount=0;
    Node*temp=head;
    while(temp!=NULL){
        if(temp->data==0){
            zeroCount++;
        }
        if(temp->data==1){
            oneCount++;
        }
        if(temp->data==2){
            twoCount++;
        }
        temp=temp->next;
    }
    Node* start = head;
    while(start!=NULL){
        if(zeroCount>0){
            start->data=0;
            zeroCount--;
        }
        else if(oneCount>0){
            start->data=1;
            oneCount--;
        }
        else if(twoCount>0){
            start->data=2;
            twoCount--;
        }
        start=start->next;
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
    Node* first=new Node(2);
    Node* second=new Node(1);
    Node* third=new Node(1);
    Node* fourth=new Node(0);
    Node* fifth=new Node(0);
    Node* sixth=new Node(2);
    Node* seventh=new Node(1);

    first->next=second;
    second->next=third;
    third->next=fourth;
    fourth->next=fifth;
    fifth->next=sixth;
    sixth->next=seventh;

    printLL(first);
    cout<<endl;
    sorter(first);
    printLL(first);

    return 0;
}
// not so good approach as data replacement is not allowed
// tc-O(n)
// c-O(1)
