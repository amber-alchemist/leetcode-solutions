// https://leetcode.com/problems/find-peak-element
// #binary_search
class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int numsCount = nums.size();
        if (numsCount == 1) {
            return 0;
        }
        if (nums[0] > nums[1]) {
            return 0;
        }
        if (nums[numsCount - 1] > nums[numsCount - 2]) {
            return numsCount - 1;
        }
        int left = 1, right = numsCount - 2;
        while (left <= right) {
            int middle = (left + right) / 2;
            if (nums[middle] > nums[middle - 1] && nums[middle] > nums[middle + 1]) {
                return middle;
            }
            else if (nums[middle] < nums[middle - 1]) {
                right = middle - 1;
            }
            else {
                left = middle + 1;
            }
        }
        return -1;
    }
};
