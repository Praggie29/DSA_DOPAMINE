class Solution {
public:
    bool isValid(string s) {
        stack<char>st;
        for ( char ch : s ) {
            st.push(ch);
            if ( st.size() >= 3 ) {
                char ch1 = st.top();
                st.pop();
                char ch2 = st.top();
                st.pop();
                char ch3 = st.top();
                st.pop();
                if ( ch1 == 'c' && ch2 == 'b' && ch3 == 'a' ) continue;
                else {
                    st.push(ch3);
                    st.push(ch2);
                    st.push(ch1);
                }
            }
        }
        return st.empty();
    }
};