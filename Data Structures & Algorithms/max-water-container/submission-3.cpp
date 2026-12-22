class Solution {
public:
    int maxArea(vector<int>& heights) {
        int left = 0, right = heights.size() - 1;
        int maxx = INT_MIN;
        while(left < right) {
            int area =  (right - left) * min(heights[left], heights[right]);
            maxx = max(maxx, area);

            if(heights[left] < heights[right])
                left++;
            else if(heights[left] > heights[right])
                right --;
            else {
                left++;
                right--;
            }

        }
        return maxx;
    }
};
