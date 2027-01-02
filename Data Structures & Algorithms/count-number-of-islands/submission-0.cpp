class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int count = 0;
        for(int row = 0; row < grid.size(); ++row){
            for(int col = 0; col < grid[0].size(); ++col){
                if(grid[row][col] == '1'){
                    ++count;
                    dfs(grid, count, row, col);
                }
            }
        }
        return count;
    }
    void dfs(vector<vector<char>>& grid, int &count, int row, int col){
        if(min(row, col) < 0 || row >= grid.size() || 
        col >= grid[0].size() || grid[row][col] == '0'){
            return;
        }
        grid[row][col] = '0';

        dfs(grid, count, row + 1, col);
        dfs(grid, count, row - 1, col);
        dfs(grid, count, row, col + 1);
        dfs(grid, count, row, col - 1);
        
    }
    
};
