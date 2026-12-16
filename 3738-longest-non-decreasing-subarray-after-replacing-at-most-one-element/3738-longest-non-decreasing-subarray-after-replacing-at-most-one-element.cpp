class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        
        vector<int> prefix(nums.size(), 1);
        vector<int> suffix(nums.size(), 1);

        int size = nums.size() - 1;
        for(int i = 0; i <= size; i++){

            if(i != 0 && nums[i] >= nums[i-1]){
                prefix[i] += prefix[i-1];
            }
            if(size - i != size && nums[size - i] <= nums[size - i + 1]){
                suffix[size - i] += suffix[size - i + 1];
            }
        }

        

        int preVal = 0, suffixVal = 0;
        int ans = 0;
        for(int i = 0; i <= size; i++){
            if(i != 0) preVal = prefix[i-1];
            else preVal = 0;

            if(i != size) suffixVal = suffix[i+1];
            else suffixVal = 0;

            int temp = 0;
            if(i-1 >= 0 && i+1 <= size){
                temp += (preVal + 1);
                if(nums[i-1] <= nums[i+1]){
                    temp += suffixVal;
                }

                ans = max(ans, temp);
                temp = 0;

                temp += (suffixVal+1);
                if(nums[i+1] >= nums[i-1]){
                    temp += preVal;
                }
                ans = max(ans, temp);
                temp = 0;
            }
            else{
                if(i == 0){
                    temp = suffixVal + 1;
                }
                else if(i == size){
                    temp = preVal + 1;
                }
            }
            ans = max(ans, temp);
        }
        return ans;
    }
};