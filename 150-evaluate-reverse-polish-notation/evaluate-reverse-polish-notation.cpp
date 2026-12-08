class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        vector<int> st;
        st.reserve(tokens.size());

        for (const string& t : tokens) {
            // An operator is a 1-char token that isn't a digit.
            // (Negative numbers like "-11" have size > 1.)
            if (t.size() == 1 && !isdigit(t[0])) {
                int b = st.back(); st.pop_back();
                int a = st.back();
                switch (t[0]) {
                    case '+': st.back() = a + b; break;
                    case '-': st.back() = a - b; break;
                    case '*': st.back() = a * b; break;
                    default:  st.back() = a / b;
                }
            } else {
                st.push_back(atoi(t.c_str()));
            }
        }
        return st.back();
    }
};