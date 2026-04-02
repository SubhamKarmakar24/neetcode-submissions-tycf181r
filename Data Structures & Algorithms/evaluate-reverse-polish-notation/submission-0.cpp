class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        int num1, num2;

        for (int i = 0; i < tokens.size(); i++) {
            if (tokens[i] == "+") {
                num1 = st.top();
                st.pop();
                num2 = st.top();
                st.pop();

                st.push(num1 + num2);
            } else if (tokens[i] == "-") {
                num1 = st.top();
                st.pop();
                num2 = st.top();
                st.pop();

                st.push(num2 - num1);
            } else if (tokens[i] == "*") {
                num1 = st.top();
                st.pop();
                num2 = st.top();
                st.pop();

                st.push(num1 * num2);
            } else if (tokens[i] == "/") {

                num1 = st.top();
                st.pop();
                num2 = st.top();
                st.pop();

                st.push(num2 / num1);
            } else {
                int num = stoi(tokens[i]);
                st.push(num);
            }
        }

        return st.top();
    }
};