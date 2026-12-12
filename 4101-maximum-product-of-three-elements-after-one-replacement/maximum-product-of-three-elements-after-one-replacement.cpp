class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end(), [](int a, int b) {
            return abs(a) > abs(b);
        });

        long long a = abs(nums[0]);
        long long b = abs(nums[1]);

        return a * b * 100000LL;
    }
};
