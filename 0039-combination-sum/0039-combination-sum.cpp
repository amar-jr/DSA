class Solution {
public:
    void solve(vector<int>& candidates, vector<vector<int>> &ans, int target, int i, vector<int>& temp){
        if(i == candidates.size()) return;
        if(target < 0) return;

        if(target == 0){
            ans.push_back(temp);
            return;
        }

        if(target - candidates[i] >= 0){
            temp.push_back(candidates[i]);
            solve(candidates, ans, target - candidates[i], i, temp);
            temp.pop_back();
        }
        solve(candidates, ans, target, i+1, temp);
        
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> temp;
        solve(candidates, ans, target, 0, temp);
        return ans;
    }
};