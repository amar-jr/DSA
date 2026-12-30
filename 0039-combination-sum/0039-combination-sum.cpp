class Solution {
public:
    int solve(vector<int>& candidates, vector<vector<int>> &ans, int target, int i, vector<int>& temp, vector<vector<int>> &allCombination){
        if(i == candidates.size()) return 0;
        if(target < 0) return 0;

        if(target == 0){
            ans.push_back(temp);
            return 1;
        }

        // if(allCombination[target][i] != -1) return allCombination[target][i];

        int value = 0;
        if(target - candidates[i] >= 0){
            temp.push_back(candidates[i]);
            value = solve(candidates, ans, target - candidates[i], i, temp, allCombination);
            temp.pop_back();
        }
        value += solve(candidates, ans, target, i+1, temp, allCombination);
        return allCombination[target][i] = value;
        
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<vector<int>> allCombination(target+1, vector<int>(candidates.size()+1, -1));
        vector<int> temp;
        solve(candidates, ans, target, 0, temp, allCombination);
        return ans;
    }
};