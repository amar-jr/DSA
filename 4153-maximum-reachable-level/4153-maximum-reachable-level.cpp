class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {

        if(x < 70){
            int fastLevel = min(t / fastRate, 70 - x);
            t -= (fastLevel * fastRate);
            x += fastLevel;
        }
        x += (t / slowRate);
        return min(x, 100);
    }
};