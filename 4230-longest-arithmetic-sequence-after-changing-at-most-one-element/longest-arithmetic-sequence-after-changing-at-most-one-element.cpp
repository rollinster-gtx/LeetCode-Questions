
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> left(n, 2);
        vector<int> right(n, 2);

        left[0] = 1;
        right[n - 1] = 1;

        // Longest arithmetic subarray ending at i
        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                left[i] = left[i - 1] + 1;
            }
        }

        // Longest arithmetic subarray starting at i
        for (int i = n - 3; i >= 0; i--) {
            if (nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        int ans = 3;

        for (int i = 0; i < n; i++) {

            // Change element i and extend left
            if (i > 0) {
                ans = max(ans, left[i - 1] + 1);
            }

            // Change element i and extend right
            if (i < n - 1) {
                ans = max(ans, right[i + 1] + 1);
            }

            // Change middle element and join both sides
            if (i > 0 && i < n - 1) {
                int diff = nums[i + 1] - nums[i - 1];

                if (diff % 2 == 0) {
                    diff /= 2;

                    int len = 3;

                    if (i > 1 &&
                        nums[i - 1] - nums[i - 2] == diff) {
                        len += left[i - 1] - 1;
                    }

                    if (i < n - 2 &&
                        nums[i + 2] - nums[i + 1] == diff) {
                        len += right[i + 1] - 1;
                    }

                    ans = max(ans, len);
                }
            }
        }

        return ans;
    }
};
