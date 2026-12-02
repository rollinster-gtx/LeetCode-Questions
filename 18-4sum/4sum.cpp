class Solution {
public:
    vector<vector<int>> ans;

    void twoSum(vector<int>& nums, long long target,
                int i, int j, int n1, int n2) {

        while (i < j) {
            long long sum = (long long)nums[i] + nums[j];

            if (sum > target) {
                j--;
            }
            else if (sum < target) {
                i++;
            }
            else {
                ans.push_back({n1, n2, nums[i], nums[j]});

                i++;
                j--;

                while (i < j && nums[i] == nums[i - 1])
                    i++;

                while (i < j && nums[j] == nums[j + 1])
                    j--;
            }
        }
    }

    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();

        ans.clear();

        if (n < 4) {
            return {};
        }

        sort(nums.begin(), nums.end());

        for (int i = 0; i < n - 3; i++) {
            if (i > 0 && nums[i] == nums[i - 1]) {
                continue;
            }

            for (int j = i + 1; j < n - 2; j++) {
                if (j > i + 1 && nums[j] == nums[j - 1]) {
                    continue;
                }

                int n1 = nums[i];
                int n2 = nums[j];

                long long remaining = (long long)target - n1 - n2;

                twoSum(nums, remaining, j + 1, n - 1, n1, n2);
            }
        }

        return ans;
    }
};