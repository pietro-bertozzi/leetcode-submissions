class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string> result;
        int n = nums.size(), s = 0;
        for (int i = 0; i < n; ++i) {
            if (i + 1 == n || nums[i] + 1 < nums[i + 1]) {
                if (i == s) result.push_back(to_string(nums[s]));
                else result.push_back(to_string(nums[s]) + "->" + to_string(nums[i]));
                s = i + 1;
            }
        }
        return result;
    }
};
