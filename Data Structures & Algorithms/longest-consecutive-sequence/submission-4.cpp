class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int, int> m;

        for(auto &x: nums) {
            m[x] = 1;
        }

        int ans = 0;
        for(auto &x: m) {
            int current = x.first;
            while(m.count(current+1)>0) {
                x.second += m[current+1];
                current++;
                m.erase(current);
            }
            ans = max(ans, x.second);
        }

        return ans;
    }
};
