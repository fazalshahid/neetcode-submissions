#include <bits/stdc++.h>
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        auto maxx = 0;
        auto minn = INT_MAX;

        for (auto price : prices) {
            auto profit = price - minn;

            if (profit > maxx) {
                maxx = profit;
            }

            if (price < minn) {
                minn = price;
            }
        }

        return maxx;
    }
};
