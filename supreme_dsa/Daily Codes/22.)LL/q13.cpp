// reverse a LL in k groups

// very imp question
#include<iostream>
using namespace std ;

class Node{
    public:
        int data ;
        Node* next ;
        Node(){
            this->data =0;
            this->next =NULL;
        }
        Node(int d){
            this->data=d;
            this->next =NULL;
        }
};

void printLL(Node* &head)
{
    Node* temp = head ;
    while(temp!= NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}

int findLength(Node* &head){
    Node* temp = head ;
    int len=0;
    while(temp!= NULL){
        temp=temp->next;
        len++;
    }
    return len;
}

Node* reverseLL(Node* &head, int k)
{
    if(head==NULL)
    {
        // cout<<"not possible"<<endl;
        return NULL;
    }
    int len =findLength(head);
    if(k>len)
    {
        return head;
    }
    Node* previous =NULL;
    Node* current =head;
    int count =0;
    Node* forward =current->next;
    while(count<k){
        forward =current->next;
        current->next=previous;
        previous=current;
        current =forward;
        count++;
    }
    if(forward!=NULL){
        head->next=reverseLL(current,k);
    }
    return previous;
}

int main()
{
    Node* first = new Node(1);
    Node* second = new Node(2);
    Node* third = new Node(3);
    Node* fourth = new Node(4);
    Node* fifth = new Node(5);
    Node* sixth = new Node(6);

    first->next =second;
    second->next=third;
    third->next=fourth;
    fourth->next=fifth;
    fifth->next=sixth;

    cout<<"LL is = ";
    printLL(first);
    cout<<endl;

    int k;
    cout<<"enter the value of k =";
    cin>>k;

    Node* head = reverseLL(first,k);
    printLL(head);
    cout<<endl;
}