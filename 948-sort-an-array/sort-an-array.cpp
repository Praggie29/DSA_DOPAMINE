class Solution {
public:
    void merge ( int start , int mid , int end , vector<int>&nums ) {
        vector<int>temp;
        int l = start , r = mid + 1;
        while ( l <= mid && r <= end ) {
            if ( nums[l] <= nums[r] ) {
                temp.push_back(nums[l]);
                l++;
            }
            else {
                temp.push_back(nums[r]);
                r++;
            }
        }
        while ( l <= mid ) {
            temp.push_back(nums[l]);
            l++;
        }
        while ( r <= end ) {
            temp.push_back(nums[r]);
             r++;
        }
        for ( int idx = 0 ; idx < temp.size() ; idx++ ) {
            nums[idx+start] = temp[idx];
        }
    }
    void divide ( int start , int end , vector<int>&nums ) {
        if ( start >= end ) return;
            int mid = start + ( end - start ) / 2;
            divide ( start , mid , nums );
            divide ( mid + 1 , end , nums );
            merge ( start , mid , end , nums );
        
    }
    vector<int> sortArray(vector<int>& nums) {
        int n = nums.size();
        divide ( 0 , n - 1 , nums );
        return nums;
    }
};