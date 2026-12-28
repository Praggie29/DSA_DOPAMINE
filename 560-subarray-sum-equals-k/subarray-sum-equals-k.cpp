class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        int subarraysCount = 0;
        unordered_map <int,int> mpp;
        mpp[0] = 1;
        int sum = 0;
        for ( int i = 0 ; i < n ; i ++ ) {
            sum += nums[i];
            if ( mpp.find(sum - k ) != mpp.end() ) {
                subarraysCount += mpp[sum-k];
            }
            mpp[sum]++;
        }
        return subarraysCount;
    }
};