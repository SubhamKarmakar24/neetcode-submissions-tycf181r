class Solution {
public:
    bool isValid(string s) {
        stack<char> st;

        for(int i=0;i<s.length();i++) {
            if (isClosing(s[i])) {
                if (!st.empty()) {
                    bool match = isMatching(st.top(), s[i]);
                    if (!match) return false;
                    st.pop();
                } else {
                    return false;
                }
            } else {
                st.push(s[i]);
            }
        }

        return st.empty();
    }

    bool isMatching(char open, char close) {
        if (open == '{' && close=='}') return true;
        if (open == '(' && close ==')') return true;
        if (open == '[' && close ==']') return true;

        return false;
    }

    bool isClosing(char c) {
        if (c == '}' || c == ')' || c == ']') return true;
        return false;
    }
};
