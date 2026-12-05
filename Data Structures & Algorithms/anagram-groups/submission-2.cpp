#include <bits/stdc++.h>
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map <string, vector<string>> groups;

        for (auto & str : strs) {
            auto sorted = str;
            std::sort(sorted.begin(), sorted.end());

            groups[sorted].push_back(str);
        }

        vector<vector<string>> grouped;

        for (auto & [_, s]: groups) {
            grouped.push_back(s);
        }

        return grouped;
    }
};
