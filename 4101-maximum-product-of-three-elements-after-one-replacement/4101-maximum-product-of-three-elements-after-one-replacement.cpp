class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        long long a, b;
        if (abs(nums[0]) > abs(nums[n - 1])) {
            a = nums[0];
            if (abs(nums[1]) > abs(nums[n - 1])) {
                b = nums[1];

            } else {
                b = nums[n - 1];
            }
        } else {
            a = nums[n - 1];
            if (abs(nums[0]) < abs(nums[n - 2])) {
                b = nums[n - 2];
            } else {
                b = nums[0];
            }
        }
        long long ans = a * b;
        ans = abs(ans) * 1e5;
        return ans;
    }
};