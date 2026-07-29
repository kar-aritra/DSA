// just first and last critical point lagana thaa , baaki logic same ee thaa

class Solution {
public:
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        vector<int>ans={-1,-1};
        ListNode* previous=head;
        ListNode* current=head->next;
        ListNode* nxt=head->next->next;
        if(previous==NULL || current==NULL || nxt==NULL){
            return ans;
        }
        int firstCp=-1;
        int lastCp=-1;
        int i=0;
        int minDist=INT_MAX;
        while(nxt!=NULL){
            bool is=false;
            if(previous->val > current->val && nxt->val > current->val){
                is=true;
            }
            if(previous->val < current->val && nxt->val < current->val){
                is=true;
            }
            if(is==true && firstCp==-1){
                firstCp=i;
                lastCp=i;
            }
            else if(is==true){// since the value of lastCp is changed here, else if is must 
                minDist=min(minDist,i-lastCp);
                lastCp=i;
            }
            i++;
            previous=current;
            current=nxt;
            nxt=nxt->next;
        }
        if(firstCp == lastCp){
            return ans;
        }
        int maxDist=lastCp-firstCp;
        ans[0]=minDist;
        ans[1]=maxDist;
        return ans;
    }
};