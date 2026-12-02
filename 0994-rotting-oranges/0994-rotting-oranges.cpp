class Solution {
public:
    vector<pair<int,int>> dim = {{0,1}, {1,0}, {0,-1}, {-1,0}};
    int orangesRotting(vector<vector<int>>& grid) {

        queue<pair<int,int>> rottenPos;

        for(int i = 0; i < grid.size(); i++){
            for(int j = 0; j < grid[0].size(); j++){
                if(grid[i][j] == 2){
                    rottenPos.push({i,j});
                }
            }
        }
        int count = 0;
        
        while(!rottenPos.empty()){
            
            
            bool flag = false;
            int size = rottenPos.size();
            for(int i = 0; i < size; i++){
                auto& pos = rottenPos.front();
                for(auto& temp : dim){
                    int v1 = pos.first+temp.first, v2 = pos.second+temp.second;
                    if(v1 < 0 || v1 >= grid.size() || v2 < 0 || v2 >= grid[0].size()) continue;
                    if(grid[v1][v2] == 0 || grid[v1][v2] == 2) continue;
                    grid[v1][v2] = 2;
                    rottenPos.push({v1, v2});
                    flag = true;
                }
                rottenPos.pop();
            }
            if(flag) count++;
            
        }
        for(auto& i : grid){
            for(auto& j : i){
                if(j == 1) return -1;
            }
        }
        return count;
    }
};