class Solution {
public:
    int reverseBits(int n) {
        if(n==0) return 0;
        int ans = 0;

        int count = 32;
        while(n != 0){
            ans = ans << 1;

            if(n & 1){
                ans = ans | 1;
            }
            n = n>>1;
            count--;
        }
        return ans<<count;
    }
};