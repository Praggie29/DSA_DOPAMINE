class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n = nums.size();
        int maxConsecutiveOnes = 0;
        int i = 0 , j = 0;
        int zeros = 0;
        while ( j < n ) {
            if ( nums[j] == 0 ) {
                k--;
            }
            while ( k < 0 ) {
                if ( nums[i] == 0 ) {
                    k++;
                   
                }
                 i++;
            }
            j++;
            maxConsecutiveOnes = max ( maxConsecutiveOnes , j - i );

        }
        return maxConsecutiveOnes;
    }
};