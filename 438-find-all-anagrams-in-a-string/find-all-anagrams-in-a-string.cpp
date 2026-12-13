class Solution {
public:
    
    vector<int> findAnagrams(string s, string p) {
        vector<int>anagramsIndices;
        int n = s.size();
        int m = p.size();
        if ( n < m ) return anagramsIndices;
        vector<int>count1(26,0);
        
        for ( int i = 0 ; i < m ; i ++ ) count1[p[i] - 'a']++;
        int j = 0;
        while ( j <= n - m ) {
            vector<int>count2(26,0);
            for ( int i = j ; i < j + m ; i ++ ) {
                count2[s[i] - 'a' ]++;
            }
            if ( count1 == count2 ) anagramsIndices.push_back(j);
            j++;
        }
        return anagramsIndices;
    }
};