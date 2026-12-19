class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int longestSize = 0;
        int countZeros = 0;
        int i = 0 , j = 0;
        while ( j < n ) {
            if ( countZeros > 1 ) {
                if ( nums[i] == 0 ) countZeros--;
                i++;
            }
            else {
                if ( nums[j] == 0 ) {
                    countZeros++;
                    if ( countZeros == 1 ) longestSize = max ( longestSize , j - i );
                }
                else longestSize = max ( longestSize , j - i );
                j++;
            }
        }
        return longestSize;
    }
};