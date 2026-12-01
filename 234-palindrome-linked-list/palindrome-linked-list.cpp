class Solution {
public:
    bool isPalindrome(ListNode* head) {
        stack<int> st;
        ListNode* slow = head;
        ListNode* fast = head;

        while (fast != nullptr && fast->next != nullptr) {
            st.push(slow->val);
            slow = slow->next;
            fast = fast->next->next;
        }
        if (fast != nullptr) {
            slow = slow->next;
        }

        while (slow != nullptr) {
            if (st.empty() || st.top() != slow->val) {
                return false;
            }
            st.pop();
            slow = slow->next;
        }

        return true;
    }
};