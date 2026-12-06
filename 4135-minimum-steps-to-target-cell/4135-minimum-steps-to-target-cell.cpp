class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int r = grid.size();
        int c = grid[0].size();

        vector<vector<int>> dist(r, vector<int>(c, INT_MAX));
        queue<pair<int, int>> q;

        // Upper boundary
        for (int i = 0; i < c; i++) {
            if ((grid[0][i] & (1 << 0)) && dist[0][i] == INT_MAX) {
                q.push({0, i});
                dist[0][i] = 1;
            }
        }

        // Lower boundary
        for (int i = 0; i < c; i++) {
            if ((grid[r - 1][i] & (1 << 2)) && dist[r - 1][i] == INT_MAX) {
                q.push({r - 1, i});
                dist[r - 1][i] = 1;
            }
        }

        // Left boundary
        for (int i = 0; i < r; i++) {
            if ((grid[i][0] & (1 << 3)) && dist[i][0] == INT_MAX) {
                q.push({i, 0});
                dist[i][0] = 1;
            }
        }

        // Right boundary
        for (int i = 0; i < r; i++) {
            if ((grid[i][c - 1] & (1 << 1)) && dist[i][c - 1] == INT_MAX) {
                q.push({i, c - 1});
                dist[i][c - 1] = 1;
            }
        }

        int dr[] = {-1, 0, 1, 0};
        int dc[] = {0, 1, 0, -1};

        while (!q.empty()) {
            auto [i, j] = q.front();
            q.pop();

            if (i == target[0] && j == target[1]) {
                return dist[i][j];
            }

            for (int d = 0; d < 4; d++) {

                int ni = i + dr[d];
                int nj = j + dc[d];

                if (ni >= 0 && ni < r && nj >= 0 && nj < c &&
                    dist[ni][nj] == INT_MAX) {

                    int opposite = (d + 2) % 4;

                    if ((grid[i][j] & (1 << d)) &&
                        (grid[ni][nj] & (1 << opposite))) {

                        dist[ni][nj] = dist[i][j] + 1;
                        q.push({ni, nj});
                    }
                }
            }
        }

        return -1;
    }
};