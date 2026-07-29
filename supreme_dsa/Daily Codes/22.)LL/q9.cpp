// doubly linked list deletion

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
        ~Node()
        {
            cout<<"deleted data is = "<<this->data<<endl;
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
    Node* newNode = new Node(d);

    newNode->next = previous->next;
    previous->next->prev=newNode;

    previous->next = newNode;
    newNode->prev= previous;
}

void deleteNode(Node* &head, Node* &tail, int position )
{
    if(head ==NULL)
    {
        cout<<"not possible"<<endl;
        return ;
    }
    // in case of single node
    if(head->next ==  NULL)
    {
        Node* temp = head ;
        head = NULL;
        tail = NULL;
        delete temp;
        return;
    }
    if(position == 1)
    {
        Node* temp = head ;
        head = temp->next;
        temp->next->prev = NULL;
        temp->next =NULL;
        delete temp;
        return;
    }
    int len=findLength(head);
    if(position > len)
    {
        cout<<"not possible"<<endl;
        return;
    }
    if(position == len)
    {
        Node* temp=tail ;
        tail=tail->prev;
        temp->prev=NULL;
        tail->next =NULL;
        delete temp;
        return;
    }
    int i =1 ;
    Node* previous = head ;
    while(i<position-1)
    {
        i++;
        previous=previous->next;
    }
    Node* current = previous->next;
    previous->next = current->next;
    current->next->prev=previous;
    current->next=NULL;
    current->prev=NULL;
    delete current;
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

    insertAtTail(head,tail,34);
    insertAtTail(head,tail,12);

    print(head);
    cout<<endl;
    cout<<"head is = "<<head->data<<endl;
    cout<<"tail is = "<<tail->data<<endl;

    insertAtPosition(head,tail,5,23);

    print(head);
    cout<<endl;
    cout<<"head is = "<<head->data<<endl;
    cout<<"tail is = "<<tail->data<<endl;

    cout<<"length is = "<<findLength(head)<<endl;
    deleteNode(head,tail,5);
    print(head);
    cout<<endl;
    cout<<"head is = "<<head->data<<endl;
    cout<<"tail is = "<<tail->data<<endl;

    return 0;
}
