// https://leetcode.com/problems/maximum-product-of-three-elements-after-one-replacement
// #greedy_algorithm #math
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int numsCount = nums.size();
        int maxA = INT_MIN, maxB = INT_MIN;
        for (int i = 0; i < numsCount; ++i) {
            int number = abs(nums[i]);
            if (number >= maxA) {
                maxB = maxA;
                maxA = number;
            }
            else if (number > maxB) {
                maxB = number;
            }
        }
        return (long long)maxA * maxB * 1e5;
    }
};
