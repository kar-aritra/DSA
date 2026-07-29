// methord 2 without maps 

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode* temp=headA;
        ListNode* temp1=headB;
        int a =0;
        while(temp!=NULL)
        {
            a++;
            temp=temp->next;
        }
        int b=0;
        while(temp1!=NULL)
        {
            b++;
            temp1=temp1->next;
        }
        int i=abs(a-b);
        bool A=0;
        bool B=0;
        if(a>b)
        {
            A=1;
        }
        if(a<b)
        {
            B=1;
        }
        temp=headA;
        temp1=headB;
        if(A==1)
        {
            while(i>0)
            {
                temp=temp->next;
                i--;
            }
        }
        if(B==1)
        {
            while(i>0)
            {
                temp1=temp1->next;
                i--;
            }
        }
        while(temp!=temp1 || temp!=NULL || temp1!=NULL)
        {
            if(temp==temp1)
            {
                return temp;
            }
            temp=temp->next;
            temp1=temp1->next;
        }
        return NULL;
    }
};