class Solution {
public:
    
    int ways(int amount, vector<int>& coins, int i, int n, vector<vector<int>>& wayHash){
        if(amount == 0) return 1;
        if(i == n || amount < 0) return 0;
        

        if(wayHash[i][amount] != -1) return wayHash[i][amount];
        int take = 0;
        if(amount >= coins[i]){
            take = ways(amount - coins[i], coins, i, n, wayHash);
        } 
        int notTake = ways(amount, coins, i+1 , n, wayHash);

        return wayHash[i][amount] = take + notTake;
    }
    int change(int amount, vector<int>& coins) {
        vector<vector<int>> wayHash(coins.size()+1 , vector<int>(amount+1, -1));
        return ways(amount, coins, 0, coins.size(), wayHash);
    }
};