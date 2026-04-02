class Solution {
public:
    string decodeString(string s) {
        vector<string> st;

        for (int i = 0; i < s.length(); i++) {
            if (s[i] != ']') {
                st.push_back(string(1, s[i]));
            } else {
                string word = "";

                while (st.back()[0] != '[') {
                    word = st.back() + word;
                    st.pop_back();
                }

                st.pop_back();

                string num = "";
                while (!st.empty() && isdigit(st.back()[0])) {
                    num = st.back() + num;
                    st.pop_back();
                }

                int k = stoi(num);
                string toAdd = multiply(word, k);
                st.push_back(toAdd);
            }
        }

        string sol = "";

        for (int i = st.size() - 1; i >= 0; i--) {
            sol = st[i] + sol;
        }

        return sol;
    }

    string multiply(string s, int k) {
        string ans = "";

        for (int i = 0; i < k; i++) {
            ans += s;
        }

        return ans;
    }
};