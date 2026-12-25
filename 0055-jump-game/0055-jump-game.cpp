class Solution {
public:
    bool canJump(vector<int>& nums) {
        int val = INT_MIN;
        int i = 0;
        while(i < nums.size()){
            val = max(val, nums[i]);
            if(val == 0) break;
            val -= 1; i++;
            if(i == nums.size()-1) break;
            
        }
        return i >= nums.size() - 1;
    }
};