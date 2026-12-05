#include <bits/stdc++.h>
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map <int, int> mp;

        for (auto i = 0; i < nums.size(); ++i) {
            auto comp = target - nums[i];

            if (mp.count(comp)) {
                return {mp[comp], i};
            }

            mp[nums[i]] = i;
        }
    }
};
