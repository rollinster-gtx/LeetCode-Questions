
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool mp[128][128] = {};

        for(int i = 0; i < 128; i++) {
            mp[i][i] = true;
        }

        for(auto &v : mappings) {
            mp[(int)v[0]][(int)v[1]] = true;
        }

        int n = s.size();
        int m = sub.size();

        for(int i = 0; i <= n-m; i++) {
            bool flag = true;

            for(int j = 0; j < m; j++) {
                if(!mp[(int)sub[j]][(int)s[i+j]]) {
                    flag = false;
                    break;
                }
            }

            if(flag) return true;
        }

        return false;
    }
};
