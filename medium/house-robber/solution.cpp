// https://leetcode.com/problems/house-robber
// #dynamic_programming
class Solution {
public:
    int rob(vector<int>& nums) {
        int numsCount = nums.size();
        if (numsCount == 1) {
            return nums[0];
        }
        if (numsCount == 2) {
            return max(nums[0], nums[1]);
        }

        vector<vector<int>> dp(2, vector<int>(numsCount));
        dp[0][0] = 0;
        dp[1][0] = nums[0];
        dp[0][1] = nums[0];
        dp[1][1] = nums[1];
        for (int i = 2; i < numsCount; ++i) {
            int a = max(dp[0][i - 2], dp[0][i - 1]);
            int b = max(dp[1][i - 2], dp[0][i - 1]);
            int c = max(dp[0][i - 2], dp[1][i - 1]);
            int p = max(a, b);
            dp[0][i] = max(p, c);
            dp[1][i] = p + nums[i];
        }
        return max(dp[0][numsCount - 1], dp[1][numsCount - 1]);
    }
};
