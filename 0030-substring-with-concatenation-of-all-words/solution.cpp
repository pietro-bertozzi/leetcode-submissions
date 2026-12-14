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
            int l = i, r = i, done = 0;
            unordered_map<string, int> cc;
            while (r + u <= s.length()) {
                string rw = s.substr(r, u);
                r += u;
                if (wc.find(rw) == wc.end()) {
                    cc.clear();
                    done = 0;
                    l = r;
                } else {
                    cc[rw]++;
                    done++;
                    while (cc[rw] > wc[rw]) {
                        string lw = s.substr(l, u);
                        l += u;
                        cc[lw]--;
                        done--;
                    }
                    if (done == n) result.push_back(l);
                }
            }
        }
        return result;
    }
};
