class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        map <int,int> mpp;
        for ( int i = 0 ; i < n ; i ++ ) {
            if ( s[i] - '0' >= 0 && s[i] - '0' <= 9 ) {
                mpp[s[i] - '0']++;
            }
        }
        if ( mpp.size() < 2 ) return -1;
        auto it = mpp.rbegin();
        it++;
        return it->first;
    }
};