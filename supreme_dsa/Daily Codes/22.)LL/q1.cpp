// linked list simple one 

#include<iostream>
using namespace std ;

class Node{
    public:
        int data ;
        Node* next ;
        Node()
        {
            this->data=0;
            this->next=NULL;
        }
        Node(int d)
        {
            this->data=d ;
            this->next=NULL ;
        }
};

void print(Node* &head)
{
    Node* temp = head;
    while(temp!= NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}

int main()
{
    Node* first = new Node(5);
    Node* second = new Node(7);
    Node* third = new Node(4);
    Node* fourth = new Node(3);
    Node* fifth = new Node(2);

    first->next = second ;
    second->next=third ;
    third->next = fourth;
    fourth->next = fifth;
    cout<<"your answer is = ";
    print(first);
}