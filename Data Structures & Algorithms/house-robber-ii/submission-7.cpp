class Solution {
   public:
   //memoization
    int takeOrLeave(vector<int>& nums, vector<int>& dp, int start, int i) {
        if (i < start) return 0;
        if (i == start) return nums[start];
        if (dp[i] != -1) return dp[i];

        int take = nums[i] + takeOrLeave(nums, dp, start, i - 2);
        int leave = 0 + takeOrLeave(nums, dp, start, i - 1);

        return dp[i] = max(take, leave);
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        if (n == 0) return 0;
        if (n == 1) return nums[0];

        vector<int> dp1(n, -1);
        vector<int> dp2(n, -1);

        int excludeFront = takeOrLeave(nums, dp1, 1, n - 1);
        int excludeLast = takeOrLeave(nums, dp2, 0, n - 2);

        return max(excludeFront, excludeLast);
    }
};
