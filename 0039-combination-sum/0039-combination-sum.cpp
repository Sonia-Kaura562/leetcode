class Solution {
private:
    void recur(vector<int>& candidates, int target, vector<vector<int>>& ans, vector<int>& inter, int i, int sum) {
        if(sum == target) {
            ans.push_back(inter);
            return;
        }
        if(sum > target or i >= candidates.size()) return;
        recur(candidates, target, ans, inter, i + 1, sum);
        inter.push_back(candidates[i]);
        recur(candidates, target, ans, inter, i , sum + candidates[i]);
        inter.pop_back();
    }
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>>ans;
        vector<int>inter;
        recur(candidates, target, ans, inter, 0, 0);
        return ans;
    }
};