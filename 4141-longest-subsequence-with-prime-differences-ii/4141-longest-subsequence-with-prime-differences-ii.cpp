class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        int maxi = *max_element(nums.begin(), nums.end());
        int mini = *min_element(nums.begin(), nums.end());
        int limit = maxi-mini;

        vector<bool> prime(limit + 1, true);
        prime[0] = false;

        if(limit >= 1) {
            prime[1] = false;
        }

        for(int i = 2; i*i <= limit; i++) {
            if(prime[i]) {
                for(int j = i*i; j <= limit; j += i) {
                    prime[j] = false;
                }
            }
        }

        vector<int>dp(n, 1);
        int ans = 1;
        for(int i = 1; i < n; i++) {
            for(int j = 0; j < i; j++) {
                int diff = abs(nums[i] - nums[j]);

                if(prime[diff]) {
                    dp[i] = max(dp[i], dp[j] + 1);
                }
            }
            ans = max(ans, dp[i]);
        }
        return ans;
    }
};