class Solution {
public:
    vector<int> topoSort(vector<vector<int>>& adj, 
                         vector<int>& indegree, int n) {
        queue<int> q;
        vector<int> order;

        for(int i = 0; i < n; i++) {
            if(indegree[i] == 0)
                q.push(i);
        }

        while(!q.empty()) {
            int node = q.front();
            q.pop();

            order.push_back(node);

            for(int next : adj[node]) {
                indegree[next]--;

                if(indegree[next] == 0)
                    q.push(next);
            }
        }

        if(order.size() != n)
            return {};

        return order;
    }

    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        for(int i = 0; i < n; i++) {
            if(group[i] == -1)
                group[i] = m++;
        }

        vector<vector<int>> itemAdj(n);
        vector<vector<int>> groupAdj(m);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);

        for(int i = 0; i < n; i++) {
            for(int prev : beforeItems[i]) {

                itemAdj[prev].push_back(i);
                itemIndegree[i]++;

                if(group[prev] != group[i]) {
                    groupAdj[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        vector<int> itemOrder = topoSort(itemAdj, itemIndegree, n);
        vector<int> groupOrder = topoSort(groupAdj, groupIndegree, m);

        if(itemOrder.empty() || groupOrder.empty())
            return {};

        vector<vector<int>> groups(m);

        for(int item : itemOrder) {
            groups[group[item]].push_back(item);
        }

        vector<int> ans;

        for(int g : groupOrder) {
            for(int item : groups[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};