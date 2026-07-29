// leetcode 138

// using map

/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if(head==NULL)
        {
            return NULL;
        }

        Node* old=head;
        while(old!=NULL)
        {
            Node* newNode= new Node(old->val);
            newNode->next=old->next;
            old->next=newNode;
            old=old->next->next;
        }

        old=head;
        while(old!=NULL)
        {
            Node* temp=old->next;
            if(old->random!=NULL)
            {
                temp->random=old->random->next;
            }
            old=old->next->next;
        }

        old=head;
        Node* newHead=old->next;
        while(old!=NULL)
        {
            Node* newHead=old->next;
            old->next=old->next->next;
            if(newHead->next!=NULL)
            {
                newHead->next=newHead->next->next;
            }
            old=old->next;
        }
        return newHead;
    }
};