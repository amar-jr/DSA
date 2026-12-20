class Solution {
public:
    int maxProduct(vector<int>& nums) {
        if(nums.size() == 1) return nums[0];

        int size = nums.size();
        
        pair<int,int> negative = {-1, 1};
        
        int pro = 1, ans = 0;
        for(int i = 0; i < size; i++){
            if(pro == 0){
                negative.first = -1;
                negative.second = 1;
                pro = 1;
            }

            pro *= nums[i];
            if(pro == 0) continue;

            if(pro < 0 && negative.first != -1){
                ans = max(ans, (pro/negative.second));
            }

            if(nums[i] < 0 && negative.first == -1){
                negative.first = i;
                negative.second = pro;
            }
            
            ans = max(ans, pro);
        }
        return ans;
    }
};