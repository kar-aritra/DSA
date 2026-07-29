#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

Node *head;

void insert(int x)
{
    Node *temp = new Node;
    temp->data = x;
    temp->next = head;
    head = temp;
}

void print()
{
    Node *temp = head;
    cout << "List: ";
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

Node* reverseLL(Node* head){
    if(head==NULL){
        return NULL;
    }
    if(head->next==NULL){
        return head;
    }
    Node* previous=NULL;
    Node*current=head;
    while(current!=NULL){
        Node* forward=head->next;
        current->next=previous;
        head=forward;
        previous=current;
        current=forward;
    }
    return previous;
}

int main()
{
    head = NULL;
    insert(1);
    insert(2);
    insert(3);

    print();
    cout<<head->data<<endl;

    head=reverseLL(head);

    print();
    cout<<head->data<<endl;

    return 0;
}