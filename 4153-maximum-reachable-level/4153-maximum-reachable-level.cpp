class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while(x < 100) {
            int rate = (x < 70) ? fastRate : slowRate;
            if(t < rate) break;
            t -= rate;
            x++;
        }
        return x;
    }
};