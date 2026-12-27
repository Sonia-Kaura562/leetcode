class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        vector<int> pos[26];
        int ind[26] = {0};
        for(int i = 0; i < t.size(); i++) {
            pos[t[i] - 'a'].push_back(i);
        }
        long long ans = 0;
        for(int i = 0; i < s.size(); i++) {
            int ch = s[i] - 'a';
            int j = pos[ch][ind[ch]];
            ind[ch]++;
            ans += abs(i - j);
        }
        return ans;
    }
};