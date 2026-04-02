class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> m;
        vector<int> sol;
        for (auto &num: nums) {
            m[num]++;
        }

        int size = nums.size();

        vector<vector<int>> v(size+1);

        for(auto &x: m) {
            v[x.second].push_back(x.first);
        }

        for(int i=v.size()-1;i>=0;i--) {
            for(int j=0;j<v[i].size();j++) {
                sol.push_back(v[i][j]);
                if (sol.size()==k) return sol;
            }
        }

        return {};
    }
};
