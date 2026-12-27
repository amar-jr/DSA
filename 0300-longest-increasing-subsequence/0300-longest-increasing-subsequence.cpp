class Solution {
public:
    int longestSub(vector<int>& nums, vector<int>& hash, int index){
        if(index == 0){
            return hash[index] = 1;

        }
        int ans = longestSub(nums, hash, index - 1);
        int maxVal = 0;
        for(int i = index-1; i >= 0; i--){
            if(nums[i] < nums[index]){
                maxVal = max(maxVal, hash[i]);
            }
        }
        hash[index] = maxVal + 1;
        ans = max(ans, hash[index]);
        return ans;
    }
    int lengthOfLIS(vector<int>& nums) {
        vector<int> hash(nums.size(), 0);

        return longestSub(nums, hash, nums.size()-1);
    }
};