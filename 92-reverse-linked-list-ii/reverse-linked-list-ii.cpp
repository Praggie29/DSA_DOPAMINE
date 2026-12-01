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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if (!head || left == right) return head;

        int n = 0;
        ListNode* temp = head;
        while (temp != nullptr) {
            n++;
            temp = temp->next;
        }

        int i = 1;
        ListNode* curr1 = head;
        ListNode* prevNode = nullptr;
        while (i != left) {
            prevNode = curr1;
            curr1 = curr1->next;
            i++;
        }

        ListNode* curr2 = curr1;
        ListNode* prevRev = nullptr;
        while (i <= right) {
            ListNode* nextNode = curr2->next;
            curr2->next = prevRev;
            prevRev = curr2;
            curr2 = nextNode;
            i++;
        }
        curr1->next = curr2;

        if (prevNode != nullptr) {
            prevNode->next = prevRev;
            return head;
        } else {
            return prevRev;
        }
    }
};