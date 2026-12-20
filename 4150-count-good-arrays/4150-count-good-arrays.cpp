class Solution {
public:
    int countGoodArrays(vector<int>& nums) {
        const int MOD = 1e9 + 7;
        int n = nums.size();
        vector<long long> prev(102, 0);

        for(int j = 1; j <= nums[0]; j++) {
            prev[j] = 1;
        }

        for(int i = 1; i < n; i++) {
            vector<long long> curr(102, 0);

            for(int j = 1; j <= nums[i]; j++) {
                curr[j] = (prev[j - 1] + prev[j] + prev[j + 1])%MOD;
            }

            prev = curr;
        }

        long long ans = 0;
        for(int j = 1; j <= nums[ n - 1]; j++) {
            ans = (ans + prev[j])%MOD;
        }

        return ans;
    }
};