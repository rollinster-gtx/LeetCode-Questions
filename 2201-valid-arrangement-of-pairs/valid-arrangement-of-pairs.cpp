class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> in, out;

        for(int i = 0; i < pairs.size(); i++)
        {
            int u = pairs[i][0];
            int v = pairs[i][1];

            adj[u].push_back(v);

            out[u]++;
            in[v]++;
        }

        int start = pairs[0][0];

        for(auto it : out)
        {
            int node = it.first;

            if(out[node] - in[node] == 1)
            {
                start = node;
                break;
            }
        }

        // Hierholzer's Algorithm

        stack<int> st;
        vector<int> path;

        st.push(start);

        while(!st.empty())
        {
            int node = st.top();

            if(!adj[node].empty())
            {
                int next = adj[node].back();
                adj[node].pop_back();

                st.push(next);
            }
            else
            {
                path.push_back(node);
                st.pop();
            }
        }

        reverse(path.begin(), path.end());

        vector<vector<int>> ans;

        for(int i = 0; i < path.size()-1; i++)
        {
            ans.push_back({path[i], path[i+1]});
        }

        return ans;
    }
};
