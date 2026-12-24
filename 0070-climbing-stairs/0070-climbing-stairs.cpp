class Solution {
public:
    int solve(vector<int> &steps, int n){
        if(n < 0) return 0;
        if(n == 0) return 1;
        if(steps[n] != 0) return steps[n];
        return steps[n] = solve(steps, n-1) + solve(steps, n-2);
    }
    int climbStairs(int n) {
        vector<int> steps(n+1, 0);
        return solve(steps, n);
    }
};