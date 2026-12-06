class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> indegree, outdegree;

        for(auto &p : pairs) {
            adj[p[0]].push_back(p[1]);
            outdegree[p[0]]++;
            indegree[p[1]]++;
        }

        int start = pairs[0][0];

        for(auto &p : outdegree) {
            int node = p.first;

            if(outdegree[node] - indegree[node] == 1) {
                start = node;
                break;
            }
        }

        stack<int> st;
        vector<int> path;

        st.push(start);

        while(!st.empty()) {
            int node = st.top();

            if(!adj[node].empty()) {
                int next = adj[node].back();
                adj[node].pop_back();

                st.push(next);
            }
            else {
                path.push_back(node);
                st.pop();
            }
        }

        reverse(path.begin(), path.end());

        vector<vector<int>> ans;

        for(int i = 0; i < path.size() - 1; i++) {
            ans.push_back({path[i], path[i + 1]});
        }

        return ans;
    }
};