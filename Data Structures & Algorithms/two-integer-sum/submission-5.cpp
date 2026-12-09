class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> pos;
        for(int i = 0; i < nums.size(); i++) {
            if(auto itr = pos.find(target - nums[i]); itr != pos.end()) 
                return {itr->second, i};
            pos[nums[i]] = i;
        }

        return {-1, -1};
    }
};
