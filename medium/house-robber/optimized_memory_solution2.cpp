// https://leetcode.com/problems/house-robber
// #dynamic_programming
class Solution {
public:
    int rob(vector<int>& nums) {
        int numsCount = nums.size();
        int dp0 = 0, dp1 = nums[0];
        for (int i = 1; i < numsCount; ++i) {
            int dp2 = dp0 + nums[i];
            dp0 = max(dp0, dp1);
            dp1 = dp2;
        }
        return max(dp0, dp1);
    }
};
