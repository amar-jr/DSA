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
            if(val.first == INT_MAX || hashData.find(val.first-1) == hashData.end()){
                
                int temp = val.first;
                while(temp!=INT_MAX && hashData.find(temp+1) != hashData.end()){
                    
                    count++;
                    temp += 1;
                    
                }
                ans = max(ans, count);
            }
        }
        return ans;
    }
};