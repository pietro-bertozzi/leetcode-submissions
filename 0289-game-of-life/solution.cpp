class Solution {
public:
    void gameOfLife(vector<vector<int>>& board) {
        int m = board.size();
        int n = board[0].size();
        vector<pair<int, int>> d = {
            {-1, -1}, {-1, 1}, {1, -1},  {1, 1},
            {-1, 0}, {0, -1}, {0, 1}, {1, 0}
        };
        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) {
                int live_neighbors = 0;
                for (auto& dir : d) {
                    int nr = r + dir.first;
                    int nc = c + dir.second;
                    if (nr >= 0 && nr < m && nc >= 0 && nc < n && (board[nr][nc] == 1 || board[nr][nc] == 2)) {
                        live_neighbors++;
                    }
                }
                if (board[r][c] == 1 && (live_neighbors < 2 || live_neighbors > 3)) {
                    board[r][c] = 2;
                } else if (board[r][c] == 0 && live_neighbors == 3) {
                    board[r][c] = 3;
                }
            }
        }
        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) {
                if (board[r][c] == 1 || board[r][c] == 3) {
                    board[r][c] = 1;
                } else {
                    board[r][c] = 0;
                }
            }
        }
    }
};
