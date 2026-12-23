// https://leetcode.com/problems/non-overlapping-intervals
// #greedy_algorithm #sorting
class Solution {
public:
	int eraseOverlapIntervals(vector<vector<int>>& intervals) {
		sort(intervals.begin(), intervals.end());
		int removesCount = 0;
		int previousEnd = intervals[0][1];
		int intervalsCount = intervals.size();
		for (int i = 1; i < intervalsCount; ++i) {
			int start = intervals[i][0];
			int end = intervals[i][1];
			if (start >= previousEnd) {
				previousEnd = end;
			}
			else {
				previousEnd = min(previousEnd, end);
				++removesCount;
			}
		}
		return removesCount;
	}
};
