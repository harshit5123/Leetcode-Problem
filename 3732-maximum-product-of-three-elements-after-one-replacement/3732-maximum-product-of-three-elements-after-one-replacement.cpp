class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            nums[i] = abs(nums[i]);
        }
        sort(nums.begin(), nums.end());
        nums[n - 3] = 1e5;
        long long prod = 1;
        prod = 1LL*nums[n - 3] * nums[n - 2] * nums[n - 1];
        return prod;
    }
};