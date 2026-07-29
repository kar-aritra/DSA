// leetcode 21

// using vector wala method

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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if(list1==NULL)
        {
            if(list2!=NULL)
            {
                return list2;
            }
            else
            {
                return NULL;
            }
        }
        else
        {
            if(list2==NULL)
            {
                return list1;
            }
        }
        ListNode* start1=list1;
        ListNode* temp1=start1;
        ListNode* t=start1;
        ListNode* start2=list2;
        while(start1->next!=NULL)
        {
            start1=start1->next;
        }
        start1->next=start2;
        vector<int>ans;
        while(temp1 != NULL)
        {
            ans.push_back(temp1->val);
            temp1=temp1->next;
        }
        sort(ans.begin(),ans.end());
        int i=0;
        while(t!=NULL)
        {
            t->val=ans[i];
            i++;
            t=t->next;
        }
        return list1;
    }
};