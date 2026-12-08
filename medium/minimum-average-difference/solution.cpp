// https://leetcode.com/problems/minimum-average-difference
// #array
class Solution {
public:
	int minimumAverageDifference(vector<int>& nums) {
		int numsCount = nums.size();
		long long prefixSum = 0LL, suffixSum = 0LL;
		for (int i = 0; i < numsCount; ++i) {
			suffixSum += nums[i];
		}

		long long minAverageDifference = LLONG_MAX;
		int indexWithMinAverageDifference = -1;
		for (int i = 0; i < numsCount; ++i) {
			prefixSum += nums[i];
			suffixSum -= nums[i];
			long long prefixAverage = prefixSum / (i + 1);
			long long suffixAverage = i == numsCount - 1 ? 0 : suffixSum / (numsCount - i - 1);
			long long currentAverageDifference = abs(prefixAverage - suffixAverage);
			if (currentAverageDifference < minAverageDifference) {
				minAverageDifference = currentAverageDifference;
				indexWithMinAverageDifference = i;
			}
		}
		return indexWithMinAverageDifference;
	}
};
