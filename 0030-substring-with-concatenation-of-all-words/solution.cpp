class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        vector<int> result;
        if (s.empty() || words.empty()) return result;
        int u = words[0].length();
        int n = words.size();
        int t = u * n;
        if (s.length() < t) return result;
        unordered_map<string, int> wc;
        for (const string& w : words) wc[w]++;
        for (int i = 0; i < u; ++i) {
            int l = i, r = i, c = 0;
            unordered_map<string, int> cc;
            while (r + u <= s.length()) {
                string w = s.substr(r, u);
                r += u;
                if (wc.find(w) != wc.end()) {
                    cc[w]++;
                    c++;
                    while (cc[w] > wc[w]) {
                        string lw = s.substr(l, u);
                        cc[lw]--;
                        l += u;
                        c--;
                    }
                    if (c == n) {
                        result.push_back(l);
                    }
                } else {
                    cc.clear();
                    c = 0;
                    l = r;
                }
            }
        }
        return result;
    }
};
