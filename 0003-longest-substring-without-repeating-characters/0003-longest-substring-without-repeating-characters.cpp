class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int alp[128] = {0};

        int size = s.size();
        int count = 0;
        int ans = 0; 
        int l = 0;
        for(int i = 0; i < size; i++){
            if(alp[s[i]] > 0){
                if(alp[s[i]] >= l){
                    l = alp[s[i]];
                }
                count = i - l + 1;
                
            }
            else{
                count++;
            }
            alp[s[i]] = i+1;
            ans = max(ans, count);
        }
        return ans;
    }
};