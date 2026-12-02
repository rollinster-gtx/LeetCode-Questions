class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {

        int n = s.size();

        parent.resize(n);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        // Connect all indices
        for (int i = 0; i < pairs.size(); i++) {
            int a = find(pairs[i][0]);
            int b = find(pairs[i][1]);

            if (a != b) {
                parent[a] = b;
            }
        }

        // Store characters of each group
        unordered_map<int, vector<int>> mp;

        for (int i = 0; i < n; i++) {
            mp[find(i)].push_back(i);
        }

        // Sort characters in each group
        for (auto &it : mp) {
            vector<int> indices = it.second;
            string temp = "";

            for (int i = 0; i < indices.size(); i++) {
                temp += s[indices[i]];
            }

            sort(temp.begin(), temp.end());

            for (int i = 0; i < indices.size(); i++) {
                s[indices[i]] = temp[i];
            }
        }

        return s;
    }
};
