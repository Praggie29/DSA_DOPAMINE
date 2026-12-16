class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        unordered_map <char,int> mpp;
        int longestUniqueSubstring = 0;
        int i = 0 , j = 0;
        while ( j < n ) {
            mpp[s[j]]++;
            while ( mpp[s[j]] > 1 ) {
               mpp[s[i]]--;
               i++;
            }
            longestUniqueSubstring = max ( longestUniqueSubstring , j - i + 1 );
            j++;
        }
        return longestUniqueSubstring;
    }
};