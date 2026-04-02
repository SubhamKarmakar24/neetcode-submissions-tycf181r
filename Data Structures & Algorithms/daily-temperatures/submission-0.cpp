class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& t) {
        vector<int> ans(t.size(), 0);
        stack<pair<int, int>> st;
        st.push({t[0], 0});

        for (int i=1;i<t.size();i++) {
            while (!st.empty()) {
                if (t[i]<=st.top().first) {
                    break;
                } else {
                    ans[st.top().second] = i - st.top().second;
                    st.pop();
                }
            }
            st.push({t[i], i});
        }

        return ans;
    }
};
