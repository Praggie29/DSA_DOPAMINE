class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        unordered_map <string,int> mpp;
        for ( string s : arr ) mpp[s]++;
        vector<string>distinctChars;
        for ( string s : arr ) {
            if ( mpp[s] == 1 ) distinctChars.push_back(s);
        }
        if ( distinctChars.size() < k ) return "";
        return distinctChars[k-1];
    }
};