class Solution {
public:
    void rotate(vector<int>& nums, int k) {
            vector<int> temp;
            int pivot = nums.size() - k%(nums.size());
            int i = pivot;
            while (i<nums.size()) {
                temp.push_back(nums[i]);
                i++;
            }
            i=0;
            while(i<pivot) {
                temp.push_back(nums[i]);
                i++;
            }
            nums = temp;
    }
};