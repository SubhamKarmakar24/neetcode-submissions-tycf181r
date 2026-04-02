class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> ans;
        stack<int> st;

        for (int i = 0; i < asteroids.size(); i++) {
            if (st.empty()) {
                st.push(asteroids[i]);
            } else {
                bool isEqual = false;
                while (!st.empty()) {
                    if (isCollision(st.top(), asteroids[i])) {
                        if (abs(asteroids[i]) > abs(st.top())) {
                            st.pop();
                        } else if (abs(asteroids[i]) == abs(st.top())) {
                            st.pop();
                            isEqual = true;
                            break;
                        } else {
                            break;
                        }
                    } else {
                        st.push(asteroids[i]);
                        break;
                    }
                }

                if (st.empty() && !isEqual)
                    st.push(asteroids[i]);
            }
        }

        while (!st.empty()) {
            ans.push_back(st.top());
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }

    bool isCollision(int a1, int a2) {
        if (a1 > 0 && a2 < 0)
            return true;
        return false;
    }
};