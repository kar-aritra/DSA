#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;
    Node(int d)
    {
        this->data = d;
        this->next = NULL;
    }
};

Node* rotate(Node *head, int k)
{
    if (k == 0)
        return head;
    Node *current = head;

    int count = 1;
    while (count < k && current != NULL)
    {
        current = current->next;
        count++;
    }

    Node *kthNode = current;
    while (current->next != NULL)
        current = current->next;

    current->next = head;
    head = kthNode->next;
    kthNode->next = NULL;

    return head;
}

// Node* rotate(Node* head, int k)
// {
//     if (k == 0)
//         return head;
//     Node* current = head;
  
//     int count = 1;
//     while (count < k && current != NULL) {
//         current = current->next;
//         count++;
//     }
  
//     if (current == NULL)
//         return head;
  
//     Node* kthNode = current;
//     while (current->next != NULL)
//         current = current->next;
  
//     current->next = head;
//     head = kthNode->next;
//     kthNode->next = NULL;
//     return head;
// }

void printLL(Node *&head)
{
    if (head == NULL)
    {
        return;
    }
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main()
{
    Node* first= new Node(1);
    Node* second= new Node(2);
    Node* third= new Node(3);
    Node* fourth= new Node(4);
    Node* fifth= new Node(5);
    Node* sixth= new Node(6);

    first->next=second;
    second->next=third;
    third->next=fourth;
    fourth->next=fifth;
    fifth->next=sixth;

    printLL(first);

    Node* ans = rotate(first,6);

    printLL(ans);
}
