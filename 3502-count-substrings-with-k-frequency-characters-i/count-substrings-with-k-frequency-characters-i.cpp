class Solution {
public:
    int numberOfSubstrings(string s, int k) {
        int n = s.size();
        int countSubstrings = 0;
        unordered_map <char,int> mpp;
        int i = 0 , j = 0;
        while ( j < n ) {
            mpp[s[j]]++;
            while ( mpp[s[j]] >= k ) {
                countSubstrings += ( n - j );
                mpp[s[i]]--;
                i++;
            }
            j++;
        }
        return countSubstrings;
    }
};