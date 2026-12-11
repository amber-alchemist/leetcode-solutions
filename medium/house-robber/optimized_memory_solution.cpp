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

        int p0 = 0, p1 = nums[0];
        int q0 = nums[0], q1 = nums[1];
        for (int i = 2; i < numsCount; ++i) {
            int a = max(p0, q0);
            int b = max(p1, q0);
            int c = max(p0, q1);
            int t = max(a, b);
            p0 = q0, p1 = q1;
            q0 = max(t, c), q1 = t + nums[i];
        }
        return max(q0, q1);
    }
};
