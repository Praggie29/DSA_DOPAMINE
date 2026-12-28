class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int, int> mpp;
        mpp[0] = -1; 
        long long sum = 0; 

        for (int i = 0; i < n; i++) {
            sum = (sum + nums[i]) % k; 

            if (mpp.find(sum) != mpp.end()) {
                if (i - mpp[sum] >= 2) return true;
            }
            else {
               mpp[sum] = i;
            }
        }
        return false;
    }
};