// lc 2181

// my approach

class Solution {
public:
    ListNode* mergeNodes(ListNode* head) {
        if(head==NULL){
            return NULL;
        }
        if(head->next->val==0){
            return NULL;
        }
        bool enter =false;
        ListNode* temp=head;
        ListNode* temp1=temp;
        int sum=0;
        while(temp!=NULL){
            if(temp->val==0 && enter == false){
                enter =true;
                temp1=temp;
                temp=temp->next;
                continue;
            }
            sum =sum+temp->val;
            temp=temp->next;
            if(temp->val==0){
                enter = false;
                ListNode* newNode=new ListNode(sum);
                temp1->next=newNode;
                newNode->next=temp;
                sum=0;
            }
        }
        int i=0;
        ListNode* previous=NULL;
        ListNode* current=head;
        ListNode* forward=current->next;
        bool h =false;
        while(forward!=NULL){
            forward=current->next;
            if(i%2!=0)
            {
                previous=current;
                current=forward;
                i++;
            }
            else
            {
                ListNode* temp=current;
                if(h==true){
                    previous->next=forward;
                }
                else
                {
                    h=true;
                    head =forward;
                }
                current=forward;
                temp->next=NULL;
                delete temp;
                i++;
            }
        }
        return head;
    }
};