class Solution {
public:
    vector<pair<int,int>> dimension = {{0,1}, {1,0}, {0,-1}, {-1,0}};
    
    void dfs(vector<vector<char>>& grid, int i, int j){
        if(i < 0 || i >= grid.size() || j < 0 || j >= grid[0].size()) return;
        if(grid[i][j] == '0' || grid[i][j] == '2') return;

        grid[i][j] = '2';
        for(auto temp : dimension){
            dfs(grid, i+temp.first, j+temp.second);
        }

    }
    int numIslands(vector<vector<char>>& grid) {
        
        int ans = 0;

        for(int i = 0; i < grid.size(); i++){
            for(int j = 0; j < grid[0].size(); j++){
                if(grid[i][j] == '0' || grid[i][j] == '2') continue;
                ans++;
                dfs(grid, i, j);
            }
        }

        return ans;
    }
};