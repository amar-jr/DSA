class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        
        int n =  nums.size();

        int l = 0, h = n-1;

        while(l < h){
            int mid = (l+h) / 2;

            if(mid-1>=l && mid+1<=h && nums[mid]!=nums[mid-1] && nums[mid]!=nums[mid+1]) return nums[mid];
            if(mid & 1 == 1){
                if(nums[mid] == nums[mid-1]){
                    l = mid+1;
                }
                else{
                    h = mid-1;
                }
            }
            else{
                if(nums[mid] == nums[mid+1]){
                    l = mid+1;
                }
                else{
                    h = mid-1;
                }
            }
        }
        return nums[l];
    }
};