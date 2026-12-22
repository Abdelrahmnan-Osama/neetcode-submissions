class Solution {
public:
    int trap(vector<int>& height) {
        int l = 0, r = height.size() - 1;
        int leftMax = height[l], rightMax = height[r];
        int amount = 0;

        while(l < r) {
            if(leftMax < rightMax) {
                l++;
                leftMax = max(leftMax, height[l]);
                amount += leftMax - height[l];
            } else {
                r--;
                rightMax = max(rightMax, height[r]);
                amount += rightMax - height[r];
            }
        }

        return amount;
    }
};
