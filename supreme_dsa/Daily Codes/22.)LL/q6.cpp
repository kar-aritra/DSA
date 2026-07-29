// deletion of a node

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
        ~Node()
        {
            cout<<"deleted data is="<<this->data<<endl;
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

int findLength(Node* &head)
{
    Node* temp =head;
    int p=0;
    while(temp!=NULL)
    {
        p++;
        temp=temp->next;
    }
    return p;
}

void InsertAnyPosition(int d, Node* &head,Node* &tail, int position)
{
    if(head==NULL)
    {
        Node *newNode= new Node(d);
        head =newNode;
        tail=newNode;
        return;
    }
    if(position==0)
    {
        InsertAtHead(head,tail,d);
        return;
    }
    int len=findLength(head);
    if(position>=len)
    {
        InsertAtTail(head,tail,d);
        return;
    }
    int i=1;
    Node* prev=head;
    while(i<position)
    {
        prev=prev->next;
        i++;
    }
    Node* curr = prev->next;
    Node* newNode= new Node(d);
    newNode->next=curr;
    prev->next =newNode;
}

void deleteNode(int position,Node* &head , Node* &tail)
{
    if(head==NULL)
    {
        cout<<"empty list not possible"<<endl;
        return;
    }
    // first delete
    if(position==1)
    {
        Node *temp=head;
        head=head->next;
        temp->next=NULL;
        delete temp;
        return;
    }
    int len=findLength(head);
    // last delete
    if(position==len)
    {
        Node* temp=tail;
        int i=1;
        Node * prev = head;
        while(i<position-1)
        {
            i++;
            prev=prev->next;
        }
        tail=prev;
        prev->next=NULL;
        delete temp;
        return;
    }
    // random delete
    int i=1;
    Node* prev=head;
    while(i<position-1)
    {
        prev=prev->next;
        i++;
    }
    Node* curr = prev->next;
    prev->next=curr->next;
    curr->next=NULL;
    delete curr;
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
    print(head);
    cout<<endl;
    // cout<<"length is = "<<findLength(head)<<endl;
    // cout<<"head:"<<head->data<<endl;
    // cout<<"tail:"<<tail->data<<endl;
    // InsertAnyPosition(23,head,tail,600);
    // print(head);
    // cout<<endl;
    // cout<<"head:"<<head->data<<endl;
    // cout<<"tail:"<<tail->data<<endl;
    deleteNode(4,head,tail);
    print(head);
    cout<<endl;

    return 0;
}