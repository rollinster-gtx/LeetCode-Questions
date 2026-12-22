
class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] = {0};

        for (int i = 0; i < s.size(); i++) {
            freq[s[i] - 'a']++;
        }

        vector<int> v;

        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                v.push_back(freq[i]);
            }
        }

        if (v.size() <= k) {
            return 0;
        }

        sort(v.begin(), v.end());

        int ans = 0;

        for (int i = 0; i < v.size() - k; i++) {
            ans += v[i];
        }

        return ans;
    }
};
