class Solution {
private:
    void solve(vector<vector<int>>& ans, vector<int>& candidates,
               vector<int>& temp, int target, int ind, int sum) {

        if (sum == target) {
            ans.push_back(temp);
            return;
        }

        if (sum > target || ind >= candidates.size())
            return;

        // Pick
        temp.push_back(candidates[ind]);
        solve(ans, candidates, temp, target, ind + 1,
              sum + candidates[ind]);
        temp.pop_back();

        // Skip duplicates before not picking
        while (ind + 1 < candidates.size() &&
               candidates[ind] == candidates[ind + 1]) {
            ind++;
        }

        // Not pick
        solve(ans, candidates, temp, target, ind + 1, sum);
    }

public:
    vector<vector<int>> combinationSum2(vector<int>& candidates,
                                       int target) {
        vector<vector<int>> ans;
        vector<int> temp;

        sort(candidates.begin(), candidates.end());

        solve(ans, candidates, temp, target, 0, 0);

        return ans;
    }
};