class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        int l = 0, best = 0;
        unordered_map<char, int> last;
        for (int r = 0; r < n; r++) {
            if (last.count(s[r]) && last[s[r]] >= l) {
                l = last[s[r]] + 1;
            }
            last[s[r]] = r;
            best = max(r - l + 1, best);
        }
        return best;
    }
};
