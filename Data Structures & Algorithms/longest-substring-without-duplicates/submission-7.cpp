#include <bits/stdc++.h>
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        auto maxx = 0;

        unordered_map <char, int> mp;

        auto left = 0;
        for (auto right = 0; right < s.size(); ++right) {
            if (mp.count(s[right])) {
                left = max(left, mp[s[right]] + 1);
            }
            maxx = max(right - left + 1, maxx);
            
            mp[s[right]] = right;
        }

        return maxx;


    }
};
