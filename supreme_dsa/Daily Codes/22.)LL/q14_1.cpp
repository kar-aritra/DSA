// LL is circular or not

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    
    Node(int val) {
        data = val;
        next = nullptr;
    }
};

bool isCircular(Node* head) {
    if (head == nullptr) return true; 

    Node* temp = head;

    while (temp->next != head) {
        temp = temp->next;
        if(temp==NULL){
            break;
        }
    }
    if(temp == NULL){
        return false;
    }
    else{
        return true;
    }

}

int main() {
    Node* head = new Node(1);
    Node* second = new Node(2);
    Node* third = new Node(3);
    Node* fourth = new Node(4);
    Node* fifth = new Node(5);

    head->next=second;
    second->next=third;
    third->next=fourth;
    fourth->next=fifth;
    fifth->next=third;

    if (isCircular(head)) {
        cout << "Linked list is circular.\n";
    } else {
        cout << "Linked list is not circular.\n";
    }

    return 0;
}
