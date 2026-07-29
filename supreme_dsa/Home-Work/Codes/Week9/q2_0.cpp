// leetcode 160

//by maps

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
        map<ListNode*, int>mapA;
        ListNode* temp=headA;
        ListNode* temp1=headB;
        while(temp!=NULL)
        {
            mapA[temp]=1;
            temp=temp->next;
        }
        while(temp1!=NULL)
        {
            if(mapA[temp1]==1)
            {
                return temp1;
            }
            else
            {
                mapA[temp1]=1;
                temp1=temp1->next;
            }
        }
        return NULL;
    }
};