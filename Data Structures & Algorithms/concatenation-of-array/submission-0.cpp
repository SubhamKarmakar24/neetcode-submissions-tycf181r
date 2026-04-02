class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int i = 0;
        int size = nums.size();

        for(i=0;i<size;i++) {
            nums.push_back(nums[i]);
        }

        return nums;
    }
};