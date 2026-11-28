class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> result;
        if (matrix.empty() || matrix[0].empty()) return result;
        int t = 0, b = matrix.size() - 1;
        int l = 0, r = matrix[0].size() - 1;
        while (true) {
            if (t > b) break;
            for (int i = l; i <= r; ++i) result.push_back(matrix[t][i]);
            t++;
            if (l > r) break;
            for (int i = t; i <= b; ++i) result.push_back(matrix[i][r]);
            r--;
            if (t > b) break;
            for (int i = r; i >= l; --i) result.push_back(matrix[b][i]);
            b--;
            if (l > r) break;
            for (int i = b; i >= t; --i) result.push_back(matrix[i][l]);
            l++;
        }
        return result;
    }
};
