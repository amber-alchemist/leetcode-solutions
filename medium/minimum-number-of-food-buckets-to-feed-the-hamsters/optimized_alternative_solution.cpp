// https://leetcode.com/problems/minimum-number-of-food-buckets-to-feed-the-hamsters
// #greedy_algorithm #string
class Solution {
public:
	int minimumBuckets(string hamsters) {
		int length = hamsters.length();
		int minimumFoodBuckets = 0;
		for (int i = 0; i < length; ++i) {
			if (hamsters[i] != 'H') {
				continue;
			}
			if (i < length - 1 && hamsters[i + 1] == '.') {
				++minimumFoodBuckets;
				i += 2;
			}
			else if (i > 0 && hamsters[i - 1] == '.') {
				++minimumFoodBuckets;
			}
			else {
				return -1;
			}
		}
		return minimumFoodBuckets;
	}
};
