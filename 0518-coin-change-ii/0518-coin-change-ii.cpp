class Solution {
public:
    int arr[301][5001];

    int solve(vector<int>& coins, int i, int amount, int n){
        if(amount < 0) return 0;
        if(i == n) return 0;
        if(amount == 0) return 1;

        if(arr[i][amount] != -1) return arr[i][amount];

        int take = solve(coins, i , amount-coins[i], n);
        int skip = solve(coins, i+1, amount, n);

        return arr[i][amount] = take+skip;
    }
    int change(int amount, vector<int>& coins) {
        memset(arr, -1, sizeof(arr));
        return solve(coins, 0, amount, coins.size());
    }
};