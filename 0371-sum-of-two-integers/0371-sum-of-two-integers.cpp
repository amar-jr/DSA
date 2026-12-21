class Solution {
public:
    int getSum(int a, int b) {
        int val = a & b;

        int ans = 0;
        int leftshift = val << 1;
        int rem = a ^ b;

        val = leftshift & rem;
        while(val != 0){
            leftshift = leftshift ^ rem;
            rem = val << 1;
            val = leftshift & rem;
        }
        return leftshift | rem;

    }
};