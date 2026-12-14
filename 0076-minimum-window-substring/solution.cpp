class Solution {
public:
    string minWindow(string s, string t) {
        if (s.empty() || t.empty() || s.length() < t.length()) return "";
        vector<int> target(128, 0);
        vector<int> window(128, 0);
        int todo = 0;
        for (char c : t) {
            if (!target[c]) todo++;
            target[c]++;
        }
        int done = 0, l = 0, r = 0;
        int sbest = 0, lenbest = INT_MAX;
        while (r < s.length()) {
            char c = s[r++];
            if (target[c] && ++window[c] == target[c]) done++;
            while (l < r && done == todo) {
                int candidate = r - l;
                if (candidate < lenbest) {
                    lenbest = candidate;
                    sbest = l;
                }
                char d = s[l++];
                if (target[d] && window[d]-- == target[d]) done--;
            }
        }
        return lenbest < INT_MAX ? s.substr(sbest, lenbest) : "";
    }
};
