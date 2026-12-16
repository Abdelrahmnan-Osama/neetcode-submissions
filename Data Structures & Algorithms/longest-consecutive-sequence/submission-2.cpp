class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> numSet(nums.begin(), nums.end());   
        int longest = 0;

        for(auto num : numSet) {
            int cur = num;

            if(numSet.contains(cur - 1))
                continue;

            int length = 1;
            while(numSet.contains(cur + 1)) {
                length++;
                cur++;
            }

            longest = max(longest, length);
        }

        return longest;
    }
};
