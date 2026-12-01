class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int best = 0;
        for (int n : s) {
            if (!s.contains(n - 1)) {
                int i = n, candidate = 1;
                while (s.contains(i + 1)) {
                    i++;
                    candidate++;
                }
                best = max(candidate, best);
            }
        }
        return best;
    }
};
