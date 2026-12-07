class Solution {
public:
    int takeOrLeave(vector<int>& nums, vector<int>& dp, int i) {
        if (i < 0) return 0;
        if (dp[i] != -1) return dp[i];

        int take = nums[i] + takeOrLeave(nums, dp, i - 2);
        int leave = takeOrLeave(nums, dp, i - 1);
        return dp[i] = max(take, leave);
    }

    int rob(vector<int>& nums) {
        int n = (int)nums.size();
        if (n == 0) return 0;
        vector<int> dp(n, -1);
        return takeOrLeave(nums, dp, n - 1);
    }
};