class Solution {
public:
    int shortestPath(vector<vector<int>>& grid) {
        int ROWS = grid.size();
        int COLS = grid[0].size();

        if (grid[0][0] == 1 || grid[ROWS-1][COLS-1] == 1) {
            return -1;
        }

        queue<pair<int, int>> q;
        set<pair<int, int>> visited;

        q.push({0, 0});
        visited.insert({0, 0});

        int length = 0;

        vector<pair<int, int>> directions = {
            {1, 0}, {-1, 0}, {0, 1}, {0, -1}
        };

        while (!q.empty()) {
            int size = q.size();

            for (int i = 0; i < size; i++) {
                auto [r, c] = q.front();
                q.pop();

                if (r == ROWS - 1 && c == COLS - 1) {
                    return length;
                }

                for (auto [dr, dc] : directions) {
                    int nr = r + dr;
                    int nc = c + dc;

                    if (nr < 0 || nr >= ROWS ||
                        nc < 0 || nc >= COLS ||
                        visited.contains({nr, nc}) ||
                        grid[nr][nc] == 1) {
                        continue;
                    }

                    q.push({nr, nc});
                    visited.insert({nr, nc});
                }
            }

            length++;
        }

        return -1;
    }
};