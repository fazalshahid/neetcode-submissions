#include <bits/stdc++.h>
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        unordered_map <int, int> freq;

        for (auto num : nums) {
            freq[num] ++;
        }


        priority_queue <pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> minH;

        for (auto &[n, f] : freq) {
            minH.push(make_pair(f, n));

            if (minH.size() > k) {
                minH.pop();
            }
        }

        vector<int> topK;

        while (minH.size() > 0) {
            topK.push_back(minH.top().second);
            minH.pop();
        }

        return topK;
    }
};
