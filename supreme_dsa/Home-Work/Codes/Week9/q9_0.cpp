// lc- 2058

// my approach memory limit exceed at 105/139 cases

class Solution {
public:
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        ListNode* previous=NULL;
        vector<int>answer;
        ListNode* temp=head;
        ListNode* forward=temp->next;
        int i=1;
        while(temp->next!=NULL){
            forward=temp->next;
            if(previous==NULL){
                previous=temp;
                temp=temp->next;
                i++;
                continue;
            }
            else if(previous->val > temp->val && forward->val > temp->val){
                answer.push_back(i);
            }
            else if(previous->val < temp->val && forward->val < temp->val){
                answer.push_back(i);
            }
            i++;
            previous=temp;
            temp=temp->next;
        }
        if(answer.empty()){
            answer.push_back(-1);
            answer.push_back(-1);
            return answer;
        }
        vector<int>ans;
        for(int j=0;j<answer.size();j++){
            for(int k=j+1;k<answer.size();k++){
                int z=abs(answer[j]-answer[k]);
                ans.push_back(z);
            }
        }
        int mini=INT_MAX;
        int maxi=INT_MIN;
        for(auto p:ans){
            mini=min(mini,p);
        }
        for(auto p:ans){
            maxi=max(maxi,p);
        }
        vector<int>ans1;
        if(mini==INT_MAX && maxi==INT_MIN){
            ans1.push_back(-1);
            ans1.push_back(-1);
            return ans1;
        }
        ans1.push_back(mini);
        ans1.push_back(maxi);
        return ans1;
    }
};