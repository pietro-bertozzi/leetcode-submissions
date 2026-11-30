class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> m;
        int n = nums.size();
        for (int i = 0; i < n; ++i) {
            int need = target - nums[i];
            if (m.count(need)) {
                return {m[need], i};
            }
            m[nums[i]] = i;
        }
        return {};
    }
};
