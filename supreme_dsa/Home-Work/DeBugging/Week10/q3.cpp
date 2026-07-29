#include <iostream>
using namespace std;

class ListNode
{
public:
    int data = 0;
    ListNode *next = NULL;
    ListNode(int d)
    {
        this->data = d;
        this->next = NULL;
    }
};

class Solution
{
public:
    bool hasCycle(ListNode *head)
    {
        if (head == NULL)
            return false;
        ListNode *fast = head;
        ListNode *slow = head;
        while (slow != NULL && fast->next != NULL)
        {
            fast = fast->next->next;
            slow = slow->next;

            if (fast == slow)
                return true;
        }
        return false;
    }
};

int main()
{

    ListNode *first = new ListNode(1);
    ListNode *second = new ListNode(2);
    ListNode *third = new ListNode(3);
    ListNode *fourth = new ListNode(4);
    ListNode *fifth = new ListNode(5);

    first->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next=first;

    Solution obj;
    // dusra class hai so funtion ko access karne ke liye object banao
    if (obj.hasCycle(first))
    {
        cout << "cycle is present" << endl;
    }
    else
    {
        cout << "no cycle" << endl;
    }

    return 0;
}