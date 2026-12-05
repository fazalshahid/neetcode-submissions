#include <bits/stdc++.h>
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st;

        for (auto num : nums) {
            st.insert(num);
        }

        int longest = 0;
        for (auto num : st) {
            if (st.count(num - 1)) {
                continue;
            }

            auto streak = 1;

            num++;
            while (st.count(num)) {
                streak += 1;
                num++;
            }

            longest = max(longest, streak);
        }

        return longest; 
    }
};
