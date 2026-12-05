class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {

        int start = 1, end = 0, mid, ans = -1;
        int n = bloomDay.size();

        if ((long long)m * k > n) {
            return -1;
        }

        for (int i = 0; i < n; i++) {
            end = max(end, bloomDay[i]);
        }

        while (start <= end) {

            mid = start + (end - start) / 2;

            int bouquets = 0;
            int flowers = 0;

            for (int i = 0; i < n; i++) {

                if (bloomDay[i] <= mid) {
                    flowers++;

                    if (flowers == k) {
                        bouquets++;
                        flowers = 0;
                    }
                }
                else {
                    flowers = 0;
                }
            }

            if (bouquets >= m) {
                ans = mid;
                end = mid - 1;
            }
            else {
                start = mid + 1;
            }
        }

        return ans;
    }
};