class Solution {
public:
    int maximumPowerValue(int n) {
        long long mod = 1e9 + 7;
        int bX = 1;
        double b = 0;

        for(int x = 2; x <= n; x++) {
            double val = (n - x)*log((double)x);
            if(val > b) {
                b = val;
                bX = x;
            }
        }

        long long ans = 1;
        long long base = bX;
        int e = n - bX;
        while(e > 0) {
            if(e &1) {
                ans = ans * base%mod;
            }
            base = base* base%mod;
            e >>= 1;
        }

        return ans;
    }
};