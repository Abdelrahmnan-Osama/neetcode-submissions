class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> triplets;

        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] > 0)
                break;
            
            while(i && i < nums.size() - 1 && nums[i] == nums[i - 1])
                i++;
            
            auto pairs = twoSum(i+1, nums, -nums[i]);

            // if(!pairs.empty()) {
                for(auto p : pairs)
                    triplets.push_back({nums[i], p[0], p[1]});
            // }
        }
        
        return triplets;
    }

private:
    vector<vector<int>> twoSum(int start, vector<int>& numbers, int target) {
        int left = start, right = numbers.size() - 1;
        vector<vector<int>> pairs;

        while(left < right) {
            int sum = numbers[left] + numbers[right];

            if(sum < target)
                left++;
            else if(sum > target)
                right--;
            else {
                pairs.push_back({numbers[left], numbers[right]});
                left++;
                while(left < right && numbers[left] == numbers[left - 1])
                    left++;
            }
        }

        return pairs;
    }
};
