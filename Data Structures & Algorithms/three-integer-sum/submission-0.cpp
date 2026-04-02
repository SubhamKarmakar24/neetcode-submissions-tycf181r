class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<vector<int>> sol;

        for (int i=0;i<nums.size()-2;i++) {
            int target = -1*nums[i];

            int left =i+1;
            int right =nums.size()-1;

            while(left<right) {
                if(nums[left]+nums[right]==target) {
                    sol.push_back({nums[i], nums[left], nums[right]});
                    while(left<right && nums[left+1]==nums[left]) {
                        left++;
                    }
                    while(left<right && nums[right-1]==nums[right]) {
                        right--;
                    }
                    left++;
                    right--;
                } else if (nums[left]+nums[right]>target) {
                    right--;
                } else if (nums[left]+nums[right]<target) {
                    left++;
                }
            }

            while(i<nums.size()-2 && nums[i+1]==nums[i]) {
                        i++;
            }
        }

        return sol;
    }
};
