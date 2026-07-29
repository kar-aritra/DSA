#include <iostream>
using namespace std;

class ListNode
{
    public:
        int data;
        ListNode *next;
        ListNode(){
            this->data=0;
            this->next=NULL;
        }
        ListNode(int d){
            this->data=d;
            this->next=NULL;
        }
};

ListNode * middleNode(ListNode *head)
{
    ListNode *last = head;
    ListNode *first = head;

    while (first->next != NULL && last != NULL)
    {
        first = first->next;
        if(first->next!=NULL){
            last = last->next;
            first = first->next;
        }
    }

    return last;
}

int main()
{
    ListNode* first= new ListNode(1);
    ListNode* second= new ListNode(2);
    ListNode* third= new ListNode(3);
    ListNode* fourth= new ListNode(4);
    ListNode* fifth= new ListNode(5);

    first->next=second;
    second->next=third;
    third->next=fourth;
    fourth->next=fifth;

    ListNode* ans=middleNode(first);
    cout<<ans->data<<endl;
    return 0;
}