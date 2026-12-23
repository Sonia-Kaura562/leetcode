class Solution {
private:
    void solve(set<vector<int>>& ans, vector<int>& candidates, vector<int>& temp, int target, int ind, int sum) {
        if(sum == target) {
            ans.insert(temp);
            return;
        }
        else if(sum > target or ind >= candidates.size()) return;
        temp.push_back(candidates[ind]);
        solve(ans, candidates, temp, target, ind + 1, sum + candidates[ind]);
        temp.pop_back();
        while(ind + 1 < candidates.size() && candidates[ind] == candidates[ind + 1]) ind++;
        solve(ans, candidates, temp, target, ind + 1, sum);  
    }
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        set<vector<int>> ans;
        vector<int> temp;
        sort(candidates.begin(), candidates.end());
        solve(ans, candidates, temp, target, 0, 0);
        vector<vector<int>> result;
        for(auto i : ans) {
            result.push_back(i);
        }
        return result;
    }
};


// 1 1 2 5 6 7 10 