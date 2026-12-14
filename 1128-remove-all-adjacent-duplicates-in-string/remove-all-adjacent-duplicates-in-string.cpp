class Solution {
public:
    string removeDuplicates(string s) {
        int n = s.size();
        stack<char>st;
        int i = 0;
        while ( i < n ) {
           if ( !st.empty() && st.top() == s[i] ) {
             st.pop();
             i++;
           }
           else {
             st.push(s[i]);
             i++;
           }
        }
        if ( st.empty() ) return "";
        string ans = "";
        while ( !st.empty() ) {
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};