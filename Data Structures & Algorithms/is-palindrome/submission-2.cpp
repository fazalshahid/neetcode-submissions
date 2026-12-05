class Solution {
public:
    bool isPalindrome(string s) {
        auto left = 0;

        auto right = int(s.length()) - 1;

        while (left < right) {
            if (! isalnum(s[left])) {
                ++left;
                continue;
            }

            if (! isalnum(s[right])) {
                --right;
                continue;
            }

            if (toupper(s[left]) != toupper(s[right])) {
                return false;
            }
            ++left;
            --right;
        }

        return true;
    }
};
