class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if (nums.size() < 2) return nums.size();

        int left = 0, right = 1;

        while (right < nums.size()) {
            if (nums[left]==nums[right]) {
                right++;
            } else {
                nums[left+1] = nums[right];
                left++;
                right++;
            }
        }

        return left+1;
    }
};