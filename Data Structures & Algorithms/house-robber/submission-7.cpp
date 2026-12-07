class Solution {
   public:
    int rob(vector<int>& nums) {
        int n = (int)nums.size();
        if (n == 0) return 0;

        vector<int> dp(n, 0);
        dp[0] = nums[0];

        for (int i = 1; i < n; i++) {
            int take = nums[i];
            if (i > 1) take += dp[i - 2];
            int leave = dp[i - 1];
            dp[i] = max(take, leave);
        }

        return dp[n - 1];
    }
};