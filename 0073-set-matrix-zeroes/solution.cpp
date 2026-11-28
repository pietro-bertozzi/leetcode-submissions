class Solution {
public:
    void setZeroes(std::vector<std::vector<int>>& matrix) {
        int r = matrix.size(), c = matrix[0].size();
        bool firstRaw = false;
        bool firstCol = false;
        for (int j = 0; j < c; ++j) {
            if (!matrix[0][j]) {
                firstRaw = true;
                break;
            }
        }
        for (int i = 0; i < r; ++i) {
            if (!matrix[i][0]) {
                firstCol = true;
                break;
            }
        }
        for (int i = 1; i < r; ++i) {
            for (int j = 1; j < c; ++j) {
                if (!matrix[i][j]) {
                    matrix[i][0] = 0;
                    matrix[0][j] = 0;
                }
            }
        }
        for (int i = 1; i < r; ++i) {
            for (int j = 1; j < c; ++j) {
                if (!matrix[i][0] || !matrix[0][j]) {
                    matrix[i][j] = 0;
                }
            }
        }
        if (firstRaw) {
            for (int j = 0; j < c; ++j) {
                matrix[0][j] = 0;
            }
        }
        if (firstCol) {
            for (int i = 0; i < r; ++i) {
                matrix[i][0] = 0;
            }
        }
    }
};
