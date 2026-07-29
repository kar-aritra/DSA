// detect loop,find starting point of loop, delete the loop

// method2 using fcd(floyd cycle detection)

#include<iostream>
#include<unordered_map>
using namespace std ;

class Node{
    public:
        int data;
        Node* next ;
        Node(){
            this->data=0;
            this->next=NULL;
        }
        Node(int d ){
            this->data=d;
            this->next=NULL;
        }
};

bool checkLoopLL(Node* &head){
    if(head == NULL){
        return false;
    }
    Node* slow = head ;
    Node* fast = head ;
    while(fast!=NULL){
        fast = fast->next;
        if(fast!=NULL){
            fast=fast->next;
            slow=slow->next;
        }
        if(slow == fast){
            return true ;
        }
    }
    return false;
}

Node* startingPointOfLoop(Node* &head){
    if(head == NULL){
        return NULL;
    }
    Node* slow = head ;
    Node* fast =head ;
    while(slow != NULL && fast!= NULL){
        fast = fast->next;
        if(fast!= NULL){
            fast=fast->next;
            slow=slow->next;
        }
        if(fast == slow){
            slow = head;
            break;
        }
    }
    while(slow!=fast){
        slow=slow->next;
        fast=fast->next;
    }
    return slow;
}

void deleteLoop(Node* &head){
    if(head == NULL){
        cout<<"not possible"<<endl;
    }
    Node* slow = head ;
    Node* fast =head ;
    while(slow != NULL && fast!= NULL){
        fast = fast->next;
        if(fast!= NULL){
            fast=fast->next;
            slow=slow->next;
        }
        if(fast == slow){
            slow = head;
            break;
        }
    }
    Node *prev=fast; 
    while(slow!=fast){
        prev =fast ;
        slow=slow->next;
        fast=fast->next;
    }
    prev->next=NULL;
}

int main(){
    Node* first=new Node(30);
    Node* second=new Node(40);
    Node* third=new Node(50);
    Node* fourth=new Node(60);
    Node* fifth=new Node(70);
    Node* sixth=new Node(80);
    Node* seventh=new Node(90);
    Node* eighth=new Node(100);
    
    first->next=second;
    second->next=third;
    third->next=fourth;
    fourth->next=fifth;
    fifth->next=sixth;
    sixth->next=seventh;
    seventh->next=eighth;
    eighth->next = fifth;

    if(checkLoopLL(first)){
        cout<<"loop is present"<<endl;
    }
    else{
        cout<<"no loop"<<endl;
    }

    cout<<"the  data at which the loop begins ="<<startingPointOfLoop(first)->data<<endl;
    cout<<"the loop is deleted"<<endl;
    deleteLoop(first);

    if(checkLoopLL(first)){
        cout<<"loop is present"<<endl;
    }
    else{
        cout<<"no loop"<<endl;
    }

    return 0;
}
