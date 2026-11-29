class Solution {
public:
    long long maxRevenue(vector<int>& posi, vector<int>& revenue, int gap, int boost) {
        int n = posi.size();
        vector<long long> dp(n + 1, 0), suf(n + 1, 0);
        for (int i = 0; i < n; i++) {
            int j = upper_bound(posi.begin(), posi.begin() + i,
            posi[i] - gap) - posi.begin();
            dp[i + 1] = max(dp[i], 1LL * revenue[i] + dp[j]);
        }
        for (int i = n - 1; i >= 0; i--) {
            int j = lower_bound(posi.begin() + i + 1, posi.end(),
            posi[i] + gap) - posi.begin();

            suf[i] = max(suf[i + 1], 1LL * revenue[i] + suf[j]);
        }
        long long ans = dp[n];
        for (int i = 0; i < n; i++) {

            int l = upper_bound(posi.begin(), posi.begin() + i,
            posi[i] - 2 * gap) - posi.begin();

            int r = lower_bound(posi.begin() + i + 1, posi.end(),
            posi[i] + 2 * gap) - posi.begin();

            long long total = 1LL * boost * revenue[i] + dp[l] + suf[r];

            ans = max(ans, total);
        }

        return ans;
    }
};