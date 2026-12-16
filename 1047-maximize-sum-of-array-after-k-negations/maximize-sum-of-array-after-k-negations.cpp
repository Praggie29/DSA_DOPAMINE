class Solution {
public:
    int largestSumAfterKNegations(vector<int>& nums, int k) {
        int n = nums.size();
        int largestSum = 0;
        sort(nums.begin(),nums.end());
        int i = 0;
        while (i < n && k > 0 && nums[i] < 0) {
            nums[i] = -nums[i];
            k--;
            i++;
        }
        if ( i < n && nums[i] == 0 ) k = 0;
        else if ( k > 0 ) {
            sort(nums.begin(), nums.end());
            if (k % 2 == 1) {
                nums[0] = -nums[0];
            }
        }
        for ( int i : nums ) largestSum += i;
        return largestSum;
    }
};