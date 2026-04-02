class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int size = nums.size();

        vector<int> v(2*size);

        for(int i=0;i<size;i++) {
            v[i] = nums[i];
            v[i+size] = nums[i];
        }

        return v;
    }
};