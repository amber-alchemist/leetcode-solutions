// https://leetcode.com/problems/replace-elements-in-an-array
// #hash_table
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> indexPerValue;
        int numsCount = nums.size();
        for (int i = 0; i < numsCount; ++i) {
            indexPerValue[nums[i]] = i;
        }

        for (const vector<int>& operation : operations) {
            int from = operation[0];
            int to = operation[1];
            int idx = indexPerValue[from];
            nums[idx] = to;
            indexPerValue[to] = idx;
        }
        return nums;
    }
};
