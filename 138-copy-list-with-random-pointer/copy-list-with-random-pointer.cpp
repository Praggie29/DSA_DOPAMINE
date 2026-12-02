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
        if ( !head ) return NULL;
        unordered_map <Node*,Node*> mpp;
        Node* newHead = new Node (head->val);
        mpp[head] = newHead;
        Node* newTemp = newHead;
        Node* oldTemp = head->next;
        
        while (oldTemp != NULL ) {
            Node* newNode = new Node(oldTemp->val);
            mpp[oldTemp] = newNode;
            newTemp -> next = newNode;
            oldTemp = oldTemp -> next;
            newTemp = newTemp -> next;
        }
        oldTemp = head;
        newTemp = newHead;
        while (oldTemp != nullptr ) {
            newTemp->random = (oldTemp->random != nullptr) ? mpp[oldTemp->random] : nullptr;
             oldTemp = oldTemp -> next;
             newTemp = newTemp -> next;
        }
        return newHead;
    }
};