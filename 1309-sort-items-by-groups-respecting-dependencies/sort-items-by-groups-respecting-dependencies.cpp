
class Solution {
public:

    vector<int> topo(vector<vector<int>>& adj, vector<int> indegree) {
        queue<int> q;
        vector<int> ans;

        for(int i = 0; i < adj.size(); i++) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }

        while(!q.empty()) {
            int node = q.front();
            q.pop();

            ans.push_back(node);

            for(int i = 0; i < adj[node].size(); i++) {
                int next = adj[node][i];

                indegree[next]--;

                if(indegree[next] == 0) {
                    q.push(next);
                }
            }
        }

        return ans;
    }

    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        for(int i = 0; i < n; i++) {
            if(group[i] == -1) {
                group[i] = m;
                m++;
            }
        }

        vector<vector<int>> itemAdj(n);
        vector<vector<int>> groupAdj(m);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < beforeItems[i].size(); j++) {

                int prev = beforeItems[i][j];

                if(group[prev] == group[i]) {
                    itemAdj[prev].push_back(i);
                    itemIndegree[i]++;
                }
                else {
                    groupAdj[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        vector<int> itemOrder = topo(itemAdj, itemIndegree);
        vector<int> groupOrder = topo(groupAdj, groupIndegree);

        if(itemOrder.size() != n || groupOrder.size() != m) {
            return {};
        }

        vector<vector<int>> items(m);

        // Store topologically sorted items group-wise
        for(int i = 0; i < itemOrder.size(); i++) {
            int node = itemOrder[i];
            items[group[node]].push_back(node);
        }

        vector<int> ans;

        // Traverse groups in topological order
        for(int i = 0; i < groupOrder.size(); i++) {

            int g = groupOrder[i];

            for(int j = 0; j < items[g].size(); j++) {
                ans.push_back(items[g][j]);
            }
        }

        return ans;
    }
};
