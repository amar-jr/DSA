class Solution {
public:
    int binarySum(vector<int>& nums, int l, int h, int target){
        if(target == 0) return -1;
        int ans = -1;
        while(l <= h){
            int mid = l + (h-l)/2;
            if(nums[mid] == target){
                return mid;
            }
            else if(nums[mid] > target) h = mid-1;
            else{
                ans = max(ans , mid);
                l = mid+1;
            } 
        }
        return ans;
    }
    int minSubArrayLen(int target, vector<int>& nums) {
        
        unordered_map<int,int> prefixSum;
        prefixSum.insert({0,0});
        for(int i = 1; i < nums.size(); i++){
            nums[i] += nums[i-1];
            
        }

        int sum = 0, ans = nums.size()+1;
        for(int i = 0; i < nums.size(); i++){
            prefixSum.insert({nums[i], i});
            
            if(nums[i] < target) continue;

            // ans = min(ans, i+1);
            // auto findSum = prefixSum.find(nums[i] - target);
            ans = min(ans, i - binarySum(nums, 0, i, nums[i] - target));
            // if(findSum != prefixSum.end()){
                
            // }
        }
        if(ans == nums.size()+1) ans = 0;
        return ans;

    }
};