class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
        vector<pair<pair<int, int>, int>> prev;
        long long ans = 0;
        for(int x : nums) {
            vector<pair<pair<int, int>, int>> curr;
            curr.push_back({{x,x}, 1});

            for(auto p : prev) {
                int a = p.first.first & x;
                int g = gcd(p.first.second, x);
                int cnt = p.second;

                if (curr.back().first == make_pair(a, g)) {
                    curr.back().second += cnt;
                }
                else {
                    curr.push_back({{a, g}, cnt});
                }
            }

            for (auto p : curr) {
                if (p.first.first == p.first.second) {
                    ans += p.second;
                }
            }

            prev = move(curr);
        }
        return ans;
    }
};