class Solution {
public:
    int solve(int i, int j, string& text1, string& text2, vector<vector<int>> &arr){
        if(i == text1.size() || j == text2.size()) return 0;

        if(arr[i][j] != -1) return arr[i][j];
        if(text1[i] == text2[j]){
            return arr[i][j] = 1 + solve(i+1, j+1, text1, text2, arr);
        }
        else{
            return arr[i][j] = max(solve(i+1, j, text1, text2, arr), solve(i, j+1, text1, text2, arr));
        }
    }
    int longestCommonSubsequence(string text1, string text2) {

        vector<vector<int>> arr = {text1.size(), vector<int>(text2.size(), -1)};
        return solve(0, 0, text1, text2, arr);
    }
};