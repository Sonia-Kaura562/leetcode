class Solution {
private:
    long long mod = 1e9 + 7;

    long long power(long long a, long long b) {
        long long ans = 1;

        while (b > 0) {
            if (b % 2) {
                ans = (ans * a) % mod;
            }

            a = (a * a) % mod;
            b /= 2;
        }

        return ans;
    }
public:
    int countValidStrings(int n, int k) {
        long long x = power(26, k);
        long long y = power(25, n - k);

        return (x * y) % mod;
    }
};