class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans;

        for(int i = 0; i <= n; i++){
            int index = i;
            int count = 0;
            while(index != 0){
                if(index & 1) count++;
                index = index>>1;
            }
            ans.push_back(count);
        }
        return ans;
    }
};