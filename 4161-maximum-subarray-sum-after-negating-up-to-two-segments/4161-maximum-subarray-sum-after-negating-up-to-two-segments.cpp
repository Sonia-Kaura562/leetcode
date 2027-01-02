class Solution {
    long long neg = - (1LL << 60);
    struct Node {
        long long a[5][5];
        long long sum;

        Node() {
            sum = 0;
            for(int i = 0; i < 5; i++) {
                for(int j = 0; j < 5; j++) {
                    a[i][j] = -(1LL << 60);
                }
            }
        }
    };
    vector<Node> tree;
    int n;

     Node merge(Node left, Node right) {
        Node res;
        res.sum = left.sum + right.sum;

         for(int i = 0; i < 5; i++) {
            for(int j = 0; j < 5; j++) {
                for(int k = 0; k < 5; k++) {
                    if(left.a[k][j] == neg || right.a[i][k] == neg)
                        continue;

                    res.a[i][j] = max(res.a[i][j],
                        left.a[k][j] + right.a[i][k]);
                }
            }
        }

        return res;
     }

    void build(int node, int l, int r, vector<int>& nums) {
        if(l == r) {
            long long val = -2LL * nums[l];

            tree[node].sum = nums[l];

            tree[node].a[0][0] = 0;
            tree[node].a[1][0] = val;
            tree[node].a[1][1] = val;
            tree[node].a[2][1] = 0;
            tree[node].a[2][2] = 0;
            tree[node].a[3][2] = val;
            tree[node].a[3][3] = val;
            tree[node].a[4][3] = 0;
            tree[node].a[4][4] = 0;

            return;
        }

        int mid = (l + r) / 2;

        build(node * 2, l, mid, nums);
        build(node * 2 + 1, mid + 1, r, nums);

        tree[node] = merge(tree[node * 2], tree[node * 2 + 1]);
    }

    Node query(int node, int l, int r, int ql, int qr) {
        if(ql <= l && r <= qr)
            return tree[node];

        int mid = (l + r) / 2;

        if(qr <= mid)
            return query(node * 2, l, mid, ql, qr);

        if(ql > mid)
            return query(node * 2 + 1, mid + 1, r, ql, qr);

        Node left = query(node * 2, l, mid, ql, qr);
        Node right = query(node * 2 + 1, mid + 1, r, ql, qr);

        return merge(left, right);
    }
public:
    vector<long long> maximumSum(vector<int>& nums, vector<vector<int>>& queries) {
        n = nums.size();
        tree.resize(4 * n);

        build(1, 0, n - 1, nums);

        vector<long long> ans;

        for(auto& q : queries) {
            Node res = query(1, 0, n - 1, q[0], q[1]);

            long long gain = 0;
            for(int i = 0; i < 5; i++) {
                gain = max(gain, res.a[i][0]);
            }

            ans.push_back(res.sum + gain);
        }

        return ans;
    }
};