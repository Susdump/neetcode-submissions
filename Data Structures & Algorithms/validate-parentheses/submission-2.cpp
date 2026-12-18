class Solution {
   public:
    bool isValid(string s) {
        if (s.length() < 2 || s.length() % 2 != 0) return false;
        stack<char> st;

        for (char c : s) {
            if (c == ')' || c == '}' || c == ']') {
                if (st.empty() || (int(c) - int(st.top()) > 2) || int(c) - int(st.top()) < 1)
                    return false;
                else
                    st.pop();
            } else
                st.push(c);
        }
        if (st.empty()) return true;

        return false;
    }
};
