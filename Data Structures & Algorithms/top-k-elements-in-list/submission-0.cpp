class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        for(auto num : nums) 
            freq[num]++;

        vector<pair<int, int>> result(freq.begin(), freq.end());

        sort(result.begin(), result.end(), [] (auto& a, auto& b) {
            return a.second > b.second;
        });

        vector<int> output;
        for(auto p : result) {
            if(k == 0)
                break;
            output.push_back(p.first);
            k--;
        }

        return output;
    }
};
