class Solution {
public:
    int numberOfSubstrings(string s, int k) {
        int n = s.size();
        int countSubstrings = 0;

        for (int i = 0; i < n; i++) {
            unordered_map<char, int> mpp;
            for (int j = i; j < n; j++) {
                mpp[s[j]]++;
                if (mpp[s[j]] >= k) {
                    countSubstrings += (n - j);
                    break;
                }
            }
        }

        return countSubstrings;
    }
};