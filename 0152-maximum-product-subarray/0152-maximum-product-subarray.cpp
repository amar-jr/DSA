class Solution {
public:
    int maxProduct(vector<int>& nums) {
        if(nums.size() == 1) return nums[0];

        int size = nums.size();
        int ans = 0;
        for(int i = 0; i < size; i++){
            int pro = 1;
            for(int j = i; j < size; j++){
                pro *= nums[j];
                ans = max(ans, pro);
            }

        }
        return ans;

    }
};