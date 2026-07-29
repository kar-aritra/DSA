// tortoise algo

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

Node* MiddleNode(Node* &head)
{
    if(head == NULL)
    {
        cout<<"not possible"<<endl;
        return head ;
    }
    if(head->next == NULL)
    {
        return head;
    }
    Node* slow = head ;
    //Node* fast = head;
    // for 1 back --
    Node* fast = head->next;
    while(slow != NULL && fast != NULL)
    {
        fast= fast->next;
        if(fast != NULL){
            fast =fast->next;
            slow=slow->next;
        }
    }
    return slow;
}

int main()
{
    Node* first = new Node(5);
    Node* second = new Node(7);
    Node* third = new Node(4);
    Node* fourth = new Node(3);
    Node* fifth = new Node(2);
    Node* sixth = new Node(2);

    first->next = second ;
    second->next=third ;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next=sixth;
    cout<<"your LL is = ";
    print(first);
    cout<<endl;

    cout<<"the middle element is = "<<MiddleNode(first)->data;
    cout<<endl;

    return 0;
}
