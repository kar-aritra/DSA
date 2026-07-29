#include <iostream>
using namespace std;

class ListNode
{
public:
    int data;
    ListNode *next;
    ListNode(int d)
    {
        this->data = d;
        this->next = NULL;
    }
};

ListNode *deleteMiddle(ListNode *head)
{
    if (head->next == NULL && head == NULL)
        return NULL;

    ListNode *slow = head, *fast = head->next->next;

    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }
    // ListNode* prev=slow;
    // slow= slow->next ;
    // ListNode*temp=slow;
    // slow=slow->next;
    // prev->next=slow;
    // temp->next=NULL;
    // delete temp;
    slow -> next = slow -> next -> next;// sir's way
    return head;
}

void printLL(ListNode *&head)
{
    if (head == NULL)
    {
        return;
    }
    ListNode *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main()
{
    ListNode *first = new ListNode(1);
    ListNode *second = new ListNode(2);
    ListNode *third = new ListNode(3);
    ListNode *fourth = new ListNode(4);
    ListNode *fifth = new ListNode(5);
    //ListNode *sixth = new ListNode(6);

    first->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    //fifth->next=sixth;

    printLL(first);
    ListNode *ans = deleteMiddle(first);
    printLL(first);

    return 0;
}