class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int prefix = 0;
        unordered_map<int, int> m;
        m[0] = 1;
        int sol = 0;
        for (auto &x : nums) {
            prefix += x;

            if (m[prefix - k] !=0) {
                sol += m[prefix-k];
            }
            m[prefix]++;
        }

        return sol;

    }
};