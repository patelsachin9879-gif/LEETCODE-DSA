/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* prev;
    Node* next;
    Node* child;
};
*/

//flatten a multilevel doubly LL
class Solution {
public:
    Node* flatten(Node* head) {
        if (head == NULL) {
            return head;
        }
        
        Node* curr = head;
        while (curr != NULL) {
            if (curr->child != NULL) { // Flatten the child node
                Node* next = curr->next;
                
                // Recursively flatten child and attach to curr->next
                curr->next = flatten(curr->child);
                curr->next->prev = curr;
                curr->child = NULL;
                
                // Find tail of the flattened child list
                while (curr->next != NULL) {
                    curr = curr->next;
                }
                
                // Attach the original next pointer to the tail
                if (next != NULL) {
                    curr->next = next;
                    next->prev = curr;
                }
            }
            curr = curr->next;
        }
        return head;
    }
};