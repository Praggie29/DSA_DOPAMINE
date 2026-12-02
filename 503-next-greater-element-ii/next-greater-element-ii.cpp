class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        vector<int>ans(n,-1);
        stack<int>st;
        for (int k = 0; k < 2 * n; k++) {
            int idx = k % n;
            while (!st.empty() && nums[idx] > nums[st.top()]) {
                ans[st.top()] = nums[idx];
                st.pop();
            }
            st.push(idx);
        }
        return ans;
    }
};