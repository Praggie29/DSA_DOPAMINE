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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* p1 = l1;
        ListNode* p2 = l2;
        int carry = 0;
        ListNode* dummy = new ListNode(-1);
        ListNode* curr = dummy;
        while ( p1 != nullptr || p2 != nullptr || carry ) {
            int sum = carry;
            if (p1 != nullptr) {
               sum += p1->val;
               p1 = p1->next;
            }
            if (p2 != nullptr) {
               sum += p2->val;
               p2 = p2->next;
            }
            carry = sum / 10;
            sum = sum % 10;
            ListNode* newNode = new ListNode(sum);
            curr->next = newNode;
            curr = curr->next;
        }
        if ( carry ) {
            ListNode* newNode = new ListNode(carry);
            curr -> next = newNode;
            curr = curr -> next;
        }
        return dummy -> next;
    }
};