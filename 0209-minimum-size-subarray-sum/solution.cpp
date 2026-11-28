class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();
        int l = 0, r = 0, s = 0, best = INT_MAX;
        while (r < n) {
            s += nums[r++];
            while (s >= target) {
                best = min(r - l, best);
                s -= nums[l++];
            }
        }
        return best == INT_MAX ? 0 : best;
    }
};
