class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
    unordered_map<string, vector<string>> m;

    for(auto s : strs) {
        vector<int> count(26, 0);
        for(auto ch : s) {
            count[ch - 'a']++;
        }
        string key;
        for(auto c : count)
            key += to_string(c) + '#';
        
        m[key].push_back(s);
    }

    vector<vector<string>> res;
    for(auto p : m)
        res.push_back(p.second);

    return res;
    
}


};
