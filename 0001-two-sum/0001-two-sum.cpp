class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int size = nums.size();
        unordered_map<int, int> mp;
        for(int i = 0; i < size; i++) {
            int curr = nums[i];
            if(mp.find(curr) != mp.end()) {
                return {i, mp[curr]};
            }
            mp[target - curr] = i;
        }
        return {};
    }
};