class Solution {
public:
    bool wordPattern(string pattern, string s) {
        vector<string> words;
        stringstream ss(s);
        string word;
        while (ss >> word) words.push_back(word);
        if (pattern.length() != words.size()) return false;
        unordered_map<char, string> cw;
        unordered_map<string, char> wc;
        for (int i = 0; i < pattern.length(); ++i) {
            char c = pattern[i];
            string w = words[i];
            if ((cw.contains(c) && cw[c] != w) ||
                (wc.contains(w) && wc[w] != c)) {
                return false;
            }
            cw[c] = w;
            wc[w] = c;
        }
        return true;
    }
};
