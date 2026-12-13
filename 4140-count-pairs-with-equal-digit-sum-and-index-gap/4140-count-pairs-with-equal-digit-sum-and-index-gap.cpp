class Solution {
public:
    int digitSum(int num) {
        int sum = 0;
        while(num > 0) {
            sum += num%10;
            num /= 10;
        }
        return sum;
    }
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();
        unordered_map<int, int>mp;
        long long ans = 0;
        for(int j = d; j < n; j++) {
            mp[digitSum(nums[j - d])]++;

            ans += mp[digitSum(nums[j])];
        }
        return ans;
    }
};