// merge sort in LL

// using merge Sort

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
    ListNode* findMiddle(ListNode* head)
    {
        ListNode* slow = head;
        ListNode* fast=head->next;
        while(fast!=NULL)
        {
            fast=fast->next;
            if(fast!=NULL)
            {
                fast=fast->next;
                slow=slow->next;
            }
        }
        return slow;
    }

    ListNode* merge(ListNode* left, ListNode* right )
    {
        if(left == 0)
        {
            return right;
        }
        if(right == 0)
        {
            return left;
        }
        ListNode* mptr= new ListNode(-1);
        ListNode* ans =mptr;

        while(left!=NULL && right!= NULL)
        {
            if(left->val<=right->val)
            {
                mptr->next=left;
                mptr=left;
                left=left->next;
            }
            else
            {
                mptr->next=right;
                mptr=right;
                right=right->next;
            }
        }
        while(left!=NULL)
        {
            mptr->next=left;
            mptr=left;
            left=left->next;
        }
        while(right!=NULL){
            mptr->next=right;
            mptr=right;
            right=right->next;
        }
        return ans->next;
    }
    ListNode* sortList(ListNode* head) {
       if(head==0)
       {
            return NULL;
       }
       if(head->next== NULL)
       {
            return head;
       }
       /// breaking LL in 2 halves
       ListNode* middle=findMiddle(head);
       ListNode* left=head;
       ListNode* right=middle->next;
       middle->next=NULL;

       // sorting left and right
       left=sortList(left);
       right=sortList(right);

        // joining them back
        ListNode * mergedLL= merge(left,right);
        return mergedLL;
    }
};