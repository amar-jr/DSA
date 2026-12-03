class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> prefix;

        vector<int> ans;
        for(int i = 0; i < nums.size(); i++){
            if(prefix.find(target - nums[i]) != prefix.end()){
                ans.push_back(prefix[target - nums[i]]);
                ans.push_back(i);
                break;
            }
            prefix[nums[i]] = i;
        }
        if(ans.size() == 0) return {-1,-1};
        return ans;
    }
};