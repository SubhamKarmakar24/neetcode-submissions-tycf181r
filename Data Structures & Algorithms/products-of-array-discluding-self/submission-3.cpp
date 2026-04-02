class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> sol(nums.size(), 1);
        for(int i=1;i<nums.size();i++) {
            sol[i] = sol[i-1]*nums[i-1];
        }
        int suffix = 1;
        for(int i=nums.size()-1;i>=0;i--) {
            sol[i] = sol[i]*suffix;
            suffix *= nums[i];
        }

        return sol;
    }
};
