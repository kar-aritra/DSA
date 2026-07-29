// add 2 numbers represented by LL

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

Node *reverseLL(Node *&head)
{
    Node *previous = NULL;
    Node *current = head;
    while (current != NULL)
    {
        Node *temp = current;
        current = current->next;
        temp->next = previous;
        previous = temp;
    }
    return previous;
}

Node *addNos(Node *&head1, Node *&head2)
{
    if (head1 == NULL)
    {
        return head1;
    }
    if (head2 == NULL)
    {
        return head2;
    }
    // reverse 2 nos
    head1 = reverseLL(head1);
    head2 = reverseLL(head2);
    // add them
    Node *ansHead = NULL;
    Node *ansTail = NULL;
    int carry = 0;
    while (head1 != NULL && head2 != NULL)
    {
        int ans = head1->data + head2->data + carry;
        int digit = ans % 10;
        carry = ans / 10;
        Node *newNode = new Node(digit);
        if (ansHead == NULL)
        {
            ansHead = newNode;
            ansTail = newNode;
        }
        else
        {
            ansTail->next = newNode;
            ansTail = newNode;
        }
        head1 = head1->next;
        head2 = head2->next;
    }
    while (head1 != NULL)
    {
        int ans = carry + head1->data;
        int digit = ans % 10;
        carry = ans / 10;
        Node *newNode = new Node(digit);
        if (ansHead == NULL)
        {
            ansHead = newNode;
            ansTail = newNode;
        }
        else
        {
            ansTail->next = newNode;
            ansTail = newNode;
        }
        head1 = head1->next;
    }
    while (head2 != NULL)
    {
        int ans = carry + head2->data;
        int digit = ans % 10;
        carry = ans / 10;
        Node *newNode = new Node(digit);
        if (ansHead == NULL)
        {
            ansHead = newNode;
            ansTail = newNode;
        }
        else
        {
            ansTail->next = newNode;
            ansTail = newNode;
        }
        head2 = head2->next;
    }
    while (carry != 0)
    {
        int sum = carry;
        int digit = sum % 10;
        carry = sum / 10;
        Node *newNode = new Node(digit);
        ansTail->next = newNode;
        ansTail = newNode;
    }
    // reverse the result
    ansHead = reverseLL(ansHead);
    return ansHead;
}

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
    Node *head1 = new Node(9);
    Node *second1 = new Node(9);

    head1->next = second1;

    Node *head2 = new Node(9);
    Node *second2 = new Node(9);
    // Node* third3=new Node(8);

    head2->next = second2;
    // second2->next=third3;

    Node *ans = addNos(head1, head2);
    printLL(ans);

    return 0;
}
// tc-O(max(m,n))
// sc-O(1)