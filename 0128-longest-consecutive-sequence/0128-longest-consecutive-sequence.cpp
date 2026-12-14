class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        
        if(nums.size() == 0) return 0;
        
        unordered_map<int,int> hashData;
        for(int i = 0; i < nums.size(); i++){
            hashData[nums[i]] = 1;
        }

        int count = 1;
        int ans = 0;
        for(auto &val : hashData){
            if(hashData.find(val.first-1) == hashData.end()){
                int temp = val.first+1;
                while(hashData.find(temp) != hashData.end()){
                    count++;
                    temp += 1;
                    
                }
                ans = max(ans, count);
            }
            count = 1;
        }
        return ans;
    }
};