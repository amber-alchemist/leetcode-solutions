// https://leetcode.com/problems/min-cost-climbing-stairs
// #dynamic_programming
class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int stepsCount = cost.size();
        vector<int> dp(stepsCount, 0);
        dp[0] = cost[0];
        dp[1] = cost[1];
        for (int i = 2; i < stepsCount; ++i) {
            dp[i] = min(dp[i - 2], dp[i - 1]) + cost[i];
        }
        return min(dp[stepsCount - 2], dp[stepsCount - 1]);
    }
};
