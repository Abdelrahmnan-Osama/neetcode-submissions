class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int, int> counts;
        vector<vector<int>> freq(n + 1);
        vector<int> result;

        for(auto num : nums) 
            counts[num]++;
        
        for(auto [num, count] : counts) 
            freq[count].push_back(num);
        
        for(int i = n; i >= 0; i--) {
            for(auto num : freq[i]) {
                if(k == 0)
                    return result;
                result.push_back(num);
                k--;
            }
        }
        return result;

    }
};