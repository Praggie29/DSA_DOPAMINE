class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int maxWater = INT_MIN;
        int i = 0 , j = n - 1;
        while ( i < j ) {
            if ( height[i] < height[j] ) {
                maxWater = max ( maxWater , height[i] * ( j - i ) );
                i++;
            }
            else {
                maxWater = max ( maxWater , height[j] * ( j - i ) );
                j--;
            }
        }
        return maxWater;
    }
};