class Solution {
public:
    bool isPalindrome(string s) {
        string cleanStr;
        for(auto ch : s) {
            if(ch >= 'a' && ch <= 'z' ||
             ch >= '0' && ch <= '9' ||
             ch >= 'A' && ch <= 'Z')
                cleanStr.push_back((char)tolower(ch));
        }

        int left = 0, right = cleanStr.size() - 1;
        while(left < right) {
            if(cleanStr[left] != cleanStr[right])
                return false;
            left++;
            right--;
        }

        return true;
    }
};
