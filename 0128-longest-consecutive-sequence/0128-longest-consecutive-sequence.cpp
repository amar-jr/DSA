class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        
        if(nums.size() == 0) return 0;
        
        unordered_map<int,int> hashData;
        for(int i = 0; i < nums.size(); i++){
            hashData[nums[i]] = 1;
        }

        
        int ans = 0;
        for(auto &val : hashData){
            int count = 1;
            if(hashData.find(val.first-1) == hashData.end() || val.first-1 == INT_MAX){
                int temp = val.first+1;
                while(hashData.find(temp) != hashData.end()){
                    count++;
                    temp += 1;
                    if(temp == INT_MIN) break;
                    
                }
                ans = max(ans, count);
            }
        }
        return ans;
    }
};