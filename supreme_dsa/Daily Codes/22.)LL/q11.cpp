// find middle node of a LL
// general approach

#include<iostream>
using namespace std ;

class Node{
    public:
        int data;
        Node* prev;
        Node* next ;
        Node(){
            this->data=0;
            this->prev=NULL;
            this->next=NULL;
        }
        Node(int d ){
            this->data =d ;
            this->prev=NULL;
            this->next=NULL;
        }
};

int findLength(Node* &head)
{
    Node* temp=head;
    int l=0;
    while(temp!=NULL)
    {
        l++;
        temp=temp->next;
    }
    return l;
}

void insertAtHead(Node* &head ,Node* &tail, int d)
{
    Node* newNode = new Node(d);
    if(head ==NULL)
    {
        head=newNode;
        tail=newNode;
        return;
    }
    newNode->next=head;
    head->prev=newNode;
    head=newNode;
}

void insertAtTail(Node* &head ,Node *&tail,int d )
{
    Node* newNode = new Node(d);
    if(head==NULL)
    {
        head =newNode;
        tail=newNode;
        return;
    }
    tail->next=newNode;
    newNode->prev=tail;
    tail=newNode;
}

void print(Node* &head)
{
    Node*temp= head;
    while(temp!=NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}

void insertAtPosition(Node* &head , Node* &tail, int position , int d)
{
    if(head == NULL)
    {
        Node* newNode = new Node(d);
        head = newNode;
        tail= newNode;
        return;
    }
    if(position == 1)
    {
        insertAtHead(head,tail,d);
        return;
    }
    int n = findLength(head);
    if(position > n)
    {
       insertAtTail(head,tail,d);
       return; 
    }
    int i=1;
    Node* previous = head ;
    while(i < position-1)
    {
        i++;
        previous=previous->next;
    }
    Node* current = previous->next;
    Node *newNode = new Node(d);

    previous->next = newNode;
    newNode->prev= previous;

    newNode->next = current;
    current->prev = newNode;
}

void findMiddle(Node* &head){
    int n = findLength(head);
    int index=0;
    if(n%2==0)
    {
        index = n/2;
    }
    else
    {
        index=n/2+1;
    }
    Node* temp=head;
    int i=1;
    while(i<index){
        temp=temp->next;
        i++;
    }
    cout<<"index is = "<<index<<" having data = "<<temp->data<<endl;
}

int main()
{
    Node* head=NULL;
    Node* tail=NULL;
    //Node* head = new Node(6);
    // Node* second = new Node(16);
    // Node* third = new Node(116);

    // first->next=second;
    // second->prev=first;

    // second->next=third;
    // third->prev=second;
    insertAtHead(head,tail,7);
    insertAtHead(head,tail,67);
    insertAtHead(head,tail,45);

    cout<<"LL is = ";
    print(head);
    cout<<endl;
    cout<<"head is = "<<head->data<<endl;
    cout<<"tail is = "<<tail->data<<endl;

    // insertAtTail(head,tail,34);
    // insertAtTail(head,tail,12);

    // print(head);
    // cout<<endl;
    // cout<<"head is = "<<head->data<<endl;
    // cout<<"tail is = "<<tail->data<<endl;

    // insertAtPosition(head,tail,45,23);

    // print(head);
    // cout<<endl;
    // cout<<"head is = "<<head->data<<endl;
    // cout<<"tail is = "<<tail->data<<endl;

    findMiddle(head);

    return 0;
}
