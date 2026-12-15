class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;

        int sum = 0;
        for(int i = 0; i <  nums.size(); i++){
            if(i > 0 && nums[i] == nums[i-1]) continue;
            sum = nums[i];
            
            int j = i+1, k = nums.size() - 1;
            
            while(j < k){
                int tempSum = sum + nums[j] + nums[k];
                if(tempSum == 0){
                    // temp.push_back(sum);
                    // temp.push_back(nums[j]);
                    // temp.push_back(nums[k]);
                    ans.push_back({sum , nums[j], nums[k]});
                    j++; k--;

                    // temp.clear();

                    while(j < k && nums[j] == nums[j-1]) j++;
                    while(k > j && nums[k] == nums[k+1]) k--;
                }
                else if(tempSum > 0) k--;
                else j++;
            }
            
        }
        return ans;
    }
};