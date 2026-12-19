class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string n = "";
        for (const string& w : words) {
            n += w + '#';
        }

        int i = 0, j = 0;
        while (i < s.size() && j < n.size()) {
            if (n[j] == '#') {
                j++;
            } else if (s[i] == n[j]) {
                i++;
                j++;
            } else {
                return false;
            }
        }

        return i == s.size() && ( j < n.size() || j == n.size() ) && n[j] == '#';
    }
};