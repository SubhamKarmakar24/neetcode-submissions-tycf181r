class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int, int> freq;
        vector<int> ans;
        
        for (int i=0;i<nums.size();i++) {
            freq[nums[i]]++;
            if (freq.size()>2) {
                unordered_map<int, int> temp_freq;
                for (auto &x : freq) {
                    if (x.second>1) temp_freq[x.first] = x.second - 1;
                }
                freq=temp_freq;
            } else {
                continue;
            }
        }

        
        for(auto &y: freq) {
            int count = 0;
            for (auto &x : nums) {
                if (x == y.first) count++;
            }
            if (count > nums.size()/3) ans.push_back(y.first);
        }

        return ans;
    }
};