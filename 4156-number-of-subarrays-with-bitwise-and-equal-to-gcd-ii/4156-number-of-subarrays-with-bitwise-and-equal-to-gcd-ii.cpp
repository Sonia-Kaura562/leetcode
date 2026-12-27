class Solution {
private:
    struct BIT {
        int n;
        vector<long long> tree1, tree2;
        BIT(int n) {
            this->n = n;
            tree1.resize(n + 2, 0);
            tree2.resize(n + 2, 0);
        }

        void update(vector<long long>& tree, int i, long long val) {
            while(i <= n) {
                tree[i] += val;
                i += i & -i;
            }
        }
        long long sum(vector<long long>& tree, int i) {
            long long ans = 0;

            while (i > 0) {
                ans += tree[i];
                i -= i & -i;
            }

            return ans;
        }

        void add(int l, int r) {
            l++;
            r++;

            update(tree1, l, 1);
            update(tree1, r + 1, -1);

            update(tree2, l, l - 1);
            update(tree2, r + 1, -r);
        }

        long long prefixSum(int i) {
            i++;
            return sum(tree1, i) * i - sum(tree2, i);
        }

        long long query(int l, int r) {
            return prefixSum(r) - prefixSum(l - 1);
        } 
    };
    struct State {
        int a, g, l, r;
    };
public:
    vector<long long> countSubarrays(vector<int>& nums, vector<vector<int>>& queries) {
        int n = nums.size();
        int q = queries.size();

        vector<long long> ans(q);
        vector<vector<pair<int, int>>> queryList(n);

        for(int i = 0; i < q; i++) {
            int l = queries[i][0];
            int r = queries[i][1];

            queryList[r].push_back({l, i});
        }

        BIT bit(n);
        vector<State> prev, curr;

        prev.reserve(61);
        curr.reserve(61);
        for (int i = 0; i < n; i++) {
            int x = nums[i];

            curr.clear();
            curr.push_back({x, x, i, i});

            for (auto p : prev) {
                int a = p.a & x;
                int g = gcd(p.g, x);

                if (curr.back().a == a &&
                    curr.back().g == g) {
                    curr.back().l = p.l;
                }
                else {
                    curr.push_back({a, g, p.l, p.r});
                }
            }

            for (auto p : curr) {
                if (p.a == p.g) {
                    bit.add(p.l, p.r);
                }
            }

            for (auto [l, idx] : queryList[i]) {
                ans[idx] = bit.query(l, i);
            }

            prev.swap(curr);
        }
        return ans;
    }
};