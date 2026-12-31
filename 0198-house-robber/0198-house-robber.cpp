class Solution {
public:

    int solve(vector<int> &nums, int i, vector<int> &maxProfit){
        if(i < 0) return 0;

        if(maxProfit[i] != -1) return maxProfit[i];
        int way1 = solve(nums, i - 2, maxProfit) + nums[i];
        int way2 = solve(nums, i - 1, maxProfit);

        return maxProfit[i] = max(way1, way2);
    }
    int rob(vector<int>& nums) {
        vector<int> maxProfit(nums.size()+1, -1);
        if(nums.size() == 1) return nums[0];

        return solve(nums, nums.size()-1, maxProfit);
    }
};