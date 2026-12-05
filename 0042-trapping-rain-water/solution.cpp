class Solution {
public:
    int trap(vector<int>& height) {
        if (height.empty()) return 0;
        int l = 0, r = height.size() - 1;
        int lbest = 0, rbest = 0, result = 0;
        while (l < r) {
            if (height[l] < height[r]) {
                if (height[l] >= lbest) lbest = height[l];
                else result += lbest - height[l];
                l++;
            } else {
                if (height[r] >= rbest) rbest = height[r];
                else result += rbest - height[r];
                r--;
            }
        }
        return result;
    }
};
