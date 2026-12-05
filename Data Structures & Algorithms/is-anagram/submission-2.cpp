#include <bits/stdc++.h>
class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map <char, int> sCounter;
        unordered_map <char, int> tCounter;

        auto builder = [&] (string & s, unordered_map <char, int> & counter){
            for (auto ch : s) {
                ++counter[ch];
            }
            return;
        };

        builder(s, sCounter);
        builder(t, tCounter);

        return sCounter == tCounter;
    }
};
