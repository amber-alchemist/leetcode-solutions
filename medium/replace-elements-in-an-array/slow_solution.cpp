// https://leetcode.com/problems/replace-elements-in-an-array
// #array
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        const int MAX_VALUE = 1e6;

        vector<int> indexPerValue(MAX_VALUE + 1, -1);
        int numsCount = nums.size();
        for (int i = 0; i < numsCount; ++i) {
            indexPerValue[nums[i]] = i;
        }

        for (vector<int>& operation : operations) {
            int idx = indexPerValue[operation[0]];
            indexPerValue[operation[0]] = -1;
            indexPerValue[operation[1]] = idx;
        }
        
        for (int i = 0; i <= MAX_VALUE; ++i) {
            if (indexPerValue[i] != -1) {
                nums[indexPerValue[i]] = i;
            }
        }
        return nums;
    }
};
