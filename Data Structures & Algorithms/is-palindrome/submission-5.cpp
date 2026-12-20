class Solution {
public:
    bool isPalindrome(string s) {
        int left = 0, right = s.size() - 1;

        while(left < right) {
            if(!isAlphanum(s[left])) {
                left++;
                continue;
            }

            if(!isAlphanum(s[right])) {
                right--;
                continue;
            }

            if(tolower(s[left]) != tolower(s[right]))
                return false;
            
            left++;
            right--;
        }

        return true;
    }

private:
    bool isAlphanum(char ch) {
            if(ch >= 'a' && ch <= 'z' ||
             ch >= '0' && ch <= '9' ||
             ch >= 'A' && ch <= 'Z')
                return true;
            else
                return false;
    }
};
