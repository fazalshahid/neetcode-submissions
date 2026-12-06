#include <bits/stdc++.h> 
class Solution {
public:

    string encode(vector<string>& strs) {
        string res;

        for (auto & str: strs) {
            auto len = str.length();
            res.append("" + to_string(len) + '#' + str);
        }
        //cout << res;
        return res;
    }

    vector<string> decode(string s) {
        vector <string> res;
        //cout << s << endl;
        auto i = 0;
        while ( i < s.size()) {
            auto j = i;

            string lenS;
            while (s[j] != '#') {
                lenS += s[j++];
            }
            //cout << lenS;
            auto len = stoi(lenS);
            string str {""};
            auto k = ++j;
            for (; k < j + len; ++k) {
                str+= s[k];
            }
            i = k;
            res.push_back(str);
        }
        return res;
    }
};
