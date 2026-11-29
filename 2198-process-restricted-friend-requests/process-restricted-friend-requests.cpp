
class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        
        parent.resize(n);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        vector<bool> ans;

        for (int i = 0; i < requests.size(); i++) {
            
            int u = requests[i][0];
            int v = requests[i][1];

            int a = find(u);
            int b = find(v);

            if (a == b) {
                ans.push_back(true);
                continue;
            }

            bool possible = true;

            for (int j = 0; j < restrictions.size(); j++) {
                
                int x = find(restrictions[j][0]);
                int y = find(restrictions[j][1]);

                if ((x == a && y == b) || (x == b && y == a)) {
                    possible = false;
                    break;
                }
            }

            if (possible) {
                parent[a] = b;
                ans.push_back(true);
            }
            else {
                ans.push_back(false);
            }
        }

        return ans;
    }
};
