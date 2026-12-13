class Solution {
public:

    string encode(vector<string>& strs) {
        string result = "";
        for(auto str : strs) {
            result += to_string(str.size()) + "#" + str;
        } 
        return result;
    }

    vector<string> decode(string s) {
        vector<string> result;
        int start = 0;
    
        while(start < s.size()) {
            int del_pos = s.find("#", start);
            int length = stoi(s.substr(start, del_pos - start));
            string str = s.substr(del_pos + 1, length);
            result.push_back(str);
            start = del_pos + length + 1;
        }

        return result;
    }
};
