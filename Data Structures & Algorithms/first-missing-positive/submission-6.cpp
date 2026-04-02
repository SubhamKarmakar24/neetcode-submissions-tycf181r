class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        for (auto& x : nums) {
            if (x < 0)
                x = 0;
            else if (x==0) {
                x = 1+nums.size();
            }
        }

        for (int i = 0; i < nums.size(); i++) {
            int pos = abs(nums[i]) - 1;

            if (pos >= 0 && pos < nums.size()) {
                if (nums[pos] > 0) {
                    nums[pos] *= -1;
                } else if (nums[pos] == 0) {
                    nums[pos] = -1 * (1 + nums.size());
                }
            }
        }

        int i;
        for (i = 1; i < nums.size() + 1; i++) {
            if (nums[i - 1] >= 0)
                return i;
        }

        return i;
    }
};