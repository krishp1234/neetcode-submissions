class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int count = 0;
        set<pair<int, int>> visited;
        for(int row = 0; row < grid.size(); ++row){
            for(int col = 0; col < grid[0].size(); ++col){
                if(grid[row][col] == '1' && !visited.contains({row, col})){
                    ++count;
                    dfs(grid, row, col, visited);
                }
            }
        }
        return count;
    }
    void dfs(vector<vector<char>>& grid, int row, int col, 
    set<pair<int, int>> &visited){
        if(min(row, col) < 0 || row >= grid.size() || 
        col >= grid[0].size() || grid[row][col] == '0' || 
        visited.contains({row, col})){
            return;
        }
        //grid[row][col] = '0';
        visited.insert({row, col});

        dfs(grid, row + 1, col, visited);
        dfs(grid, row - 1, col, visited);
        dfs(grid, row, col + 1, visited);
        dfs(grid, row, col - 1, visited);
    }
};
