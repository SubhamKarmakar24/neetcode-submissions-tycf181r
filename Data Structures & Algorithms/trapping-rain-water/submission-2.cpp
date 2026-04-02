class Solution {
public:
    int trap(vector<int>& height) {
        int left = 0, right = height.size()-1;
        int left_max = 0, right_max = 0;
        int ans = 0;

        int water;
        while(left<right) {
            if(left_max<right_max) {
                water = left_max - height[left];
                if (water>0) ans += water;
                left_max = max(left_max, height[left]);
                left++;
            } else {
                water = right_max - height[right];
                if (water>0) ans += water;
                right_max = max(right_max, height[right]);
                right--;
            }
        }

        if (left==right) {
            water= min(left_max, right_max) - height[left];
            if (water> 0) ans += water;
        }

        return ans;
    }
};
