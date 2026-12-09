class Solution {
public:
    int f ( int i , int val , vector<int>&nums , int target , vector<vector<int>>&dp ) {
        if ( i == nums.size() ) {
            if ( val == target ) return 1;
            return 0;
        }
        
        if ( dp[i][val+1000] != -1 ) return dp[i][val+1000];
        int a = f ( i + 1 , val + nums[i] , nums , target , dp );
        int b = f ( i + 1 , val - nums[i] , nums , target , dp );
        return dp[i][val+1000] = a + b;
        
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        vector<vector<int>>dp(n,vector<int>(2001,-1));
        return f ( 0 , 0 , nums , target , dp );
    }
};