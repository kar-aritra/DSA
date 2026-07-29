//  Next Greater Node In Linked List

// my solution 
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
    vector<int> nextEle(vector<int>& ans){
        stack<int>st;
        st.push(0);
        vector<int>answer(ans.size());
        for(int i=ans.size()-1; i>=0; i--){
            while(st.top()!=0 && st.top()<= ans[i]){
                st.pop();
            }
            answer[i]=st.top();
            st.push(ans[i]);
        }
        return answer;
    }
    vector<int> nextLargerNodes(ListNode* head) {
        vector<int>ans;
        ListNode* temp=head;
        while(temp!=NULL){
            ans.push_back(temp->val);
            temp=temp->next;
        }
        vector<int>answer=nextEle(ans);
        return answer;
    }
};