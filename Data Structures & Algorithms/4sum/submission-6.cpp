class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());

        vector<vector<int>> sol = {};

        for (int i = 0; i + 3 < nums.size(); i++) {
            if (i != 0 && nums[i - 1] == nums[i])
                continue;

            for (int j = i + 1; j + 2 < nums.size(); j++) {
                if ((j != (i + 1)) && (nums[j - 1] == nums[j]))
                    continue;

                int left = j + 1;
                int right = nums.size() - 1;

                while (left < right) {
                    long long sum =
                        (long long)nums[i] + nums[j] + nums[left] + nums[right];

                    if (sum == target) {
                        sol.push_back(
                            {nums[i], nums[j], nums[left], nums[right]});

                        while (left < right && nums[left + 1] == nums[left]) {
                            left++;
                        }
                        left++;

                    } else if (sum > target) {
                        right--;
                    } else if (sum < target) {
                        left++;
                    }
                }
            }
        }

        return sol;
    }
};