class Solution {
public:
    int f ( int i , int j , string &s1 , string &s2 , vector<vector<int>>&dp ) {
        if ( i == s1.size() || j == s1.size() ) return 0;
        if ( dp[i][j] != -1 ) return dp[i][j];
        
        if (s1[i] == s2[j]) {
            dp[i][j] = 1 + f(i + 1, j + 1, s1, s2, dp);
        } else {
            dp[i][j] = max(f(i + 1, j, s1, s2, dp), f(i, j + 1, s1, s2, dp));
        }
        return dp[i][j];
    }
    int longestPalindromeSubseq(string s) {
        string s1 = s;
        reverse (s1.begin(),s1.end());
        int n = s.size();
        vector<vector<int>>dp(n,vector<int>(n,-1));
        return f ( 0 , 0 , s , s1 , dp );
    }
};