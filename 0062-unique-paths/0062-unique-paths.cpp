class Solution {
public:
    int solve(int m, int n, vector<vector<int>> &grid){
        if(m < 0 || n < 0) return 0;
        if(m == 1 && n == 1) return 1;

        if(grid[m][n] != -1) return grid[m][n];
        return grid[m][n] = solve(m - 1, n, grid) + solve(m, n - 1, grid);
    }
    int uniquePaths(int m, int n) {
        vector<vector<int>> grid(m+1, vector<int>(n+1, -1));
        return solve(m, n, grid);
    }
};