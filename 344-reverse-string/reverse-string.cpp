class Solution {
public:
    void reverseString(vector<char>& s) {
        return solve(s, 0, s.size() - 1);
    }

    void solve(vector<char>& s, int start, int end) {
        if (start >= end) {
            return;
        }

        swap(s[start], s[end]);

        solve(s, start + 1, end - 1);
    }
};