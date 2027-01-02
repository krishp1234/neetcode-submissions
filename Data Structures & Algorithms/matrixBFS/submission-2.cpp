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

        vector<vector<int>> directions = {
            {1, 0}, {-1, 0}, {0, 1}, {0, -1}
        };

        q.push({0, 0});
        visited.insert({0, 0});

        int length = 0;

        while (!q.empty()) {
            int size = q.size();

            for (int i = 0; i < size; i++) {
                auto [r, c] = q.front();
                q.pop();

                if (r == ROWS - 1 && c == COLS - 1) {
                    return length;
                }

                for (auto& dir : directions) {
                    int nr = r + dir[0];
                    int nc = c + dir[1];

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