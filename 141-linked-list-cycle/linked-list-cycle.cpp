/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode *head) {
        if ( !head || !head -> next ) return false;
        ListNode* slow = head;
        ListNode* fast = head;
        fast = fast -> next -> next;
        while ( fast != nullptr && fast -> next != nullptr ) {
            slow = slow -> next;
            if ( slow == fast ) return true;
            fast = fast -> next -> next;
        }
        return false;
    }
};