class Solution {
public:
    void createSubsets ( int i , vector<int>&nums , vector<int>&store , vector<vector<int>>&ans , int n ) {
        if ( i == n ) {
            ans.push_back(store);
            return;
        }
        store.push_back(nums[i]);
        createSubsets ( i + 1 , nums , store , ans , n );
        store.pop_back();
        createSubsets ( i + 1 , nums , store , ans , n );
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int>store;
        int n = nums.size();
        createSubsets ( 0 , nums , store , ans , n );
        return ans;
    }
};