class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> pos;
        for(int i = 0; i < nums.size(); i++) {
            if(pos.find(target - nums[i]) != pos.end()) 
                return {pos[target - nums[i]], i};
            pos[nums[i]] = i;
        }

        return {-1, -1};
    }
};
