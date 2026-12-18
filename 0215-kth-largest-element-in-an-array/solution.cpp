class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int f[20001] = {0};
        for (int n : nums) f[n + 10000]++;
        for (int i = 20000; i >= 0; --i) {
            k -= f[i];
            if (k <= 0) return i - 10000;
        }
        return -1;
    }
};
