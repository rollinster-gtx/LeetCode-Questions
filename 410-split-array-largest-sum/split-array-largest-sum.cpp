class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int n = nums.size();

        int start = 0;
        int end = 0;

        for (int i = 0; i < n; i++) {
            start = max(start, nums[i]);
            end += nums[i];
        }

        while (start <= end) {
            int mid = start + (end - start) / 2;

            int sum = 0;
            int count = 1;

            for (int i = 0; i < n; i++) {
                if (sum + nums[i] > mid) {
                    count++;
                    sum = nums[i];
                }
                else {
                    sum += nums[i];
                }
            }

            if (count > k) {
                start = mid + 1;
            }
            else {
                end = mid - 1;
            }
        }

        return start;
    }
};