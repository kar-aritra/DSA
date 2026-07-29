// leetcode 61

// my approach

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:

    int findLength(ListNode* head)
    {
        ListNode* temp=head;
        int len=0;
        while(temp!=NULL)
        {
            len++;
            temp=temp->next;
        }
        return len;
    }

    ListNode* rotateLL(ListNode* head, int rotate)
    {
        if(rotate==0)
        {
            return head;
        }
        ListNode*temp=head;
        while(temp->next->next!=NULL)
        {
            temp=temp->next;
        }
        ListNode* tail=temp->next;
        tail->next=head;
        head=tail;
        temp->next=NULL;
        return rotateLL(head,rotate-1);
    }

    ListNode* rotateRight(ListNode* head, int k) {
        if(head==NULL)
        {
            return NULL;
        }
        if(head->next==NULL)
        {
            return head;
        }
        int len=findLength(head);  
        int rotate=k;
        if(k>len){
        rotate=k%len;
        }
        if(k==len)
        {
        return head;
        }
        return rotateLL(head,rotate);
    }
};