// reverse a single ll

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

void print(Node* &head){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}

Node* reverseLL(Node* &previous, Node* &current)
{
    // base conditon
    if(current == NULL)
    {
        return previous;
    }
    // 1 conditon
    Node* forward = current->next;
    current->next=previous;
    return reverseLL(current,forward);
}

Node* reverseLLwithLoop(Node* &previous, Node* &current)
{
    while(current != NULL)
    {
        Node* forward = current->next ;
        current->next = previous;
        previous=current;
        current = forward;
    }
    return previous;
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
    cout<<"length is = "<<findLength(head)<<endl;
    cout<<"head:"<<head->data<<endl;
    cout<<"tail:"<<tail->data<<endl;
    InsertAnyPosition(23,head,tail,600);
    print(head);
    cout<<endl;
    cout<<"head:"<<head->data<<endl;
    cout<<"tail:"<<tail->data<<endl;

    Node* previous= NULL;
    Node* current = head;
    head = reverseLL(previous,current);
    print(head);
    cout<<endl;

    Node* p= NULL;
    Node* c = head;
    head = reverseLLwithLoop(p,c);
    print(head);
    cout<<endl;

    return 0;
}