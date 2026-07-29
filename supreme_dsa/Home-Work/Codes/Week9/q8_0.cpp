// Delete N nodes after M nodes of a linked list

class Solution {
  public:
        // Add code here
 void linkdelete(Node **head, int m, int n) {
    if (!head || !(*head)) return;

    Node* it = *head;

    // Move to the (m-1)th node
    for (int i = 0; i < n-1; i++) {
        if (it == nullptr) return;
        it = it->next;
    }

    // If we reached the end of the list, return
    if (it == nullptr) return;

    // Start deleting the next `n` nodes
    Node* mth = it;
    it = mth->next;
    for (int i = 0; i < m; i++) {
        if (it == nullptr) break;
        Node* temp = it->next;
        delete it;
        it = temp;
    }

    // Connect the m-th node to the node after the deleted ones
    mth->next = it;

    // Recursive call to continue with the rest of the list
    linkdelete(&it, m, n);
}

};