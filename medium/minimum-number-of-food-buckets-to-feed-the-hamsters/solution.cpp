// https://leetcode.com/problems/minimum-number-of-food-buckets-to-feed-the-hamsters
// #greedy_algorithm #string
class Solution {
public:
	int minimumBuckets(string hamsters) {
		int length = hamsters.length();
		if (length == 1) {
			return hamsters[0] == 'H' ? -1 : 0;
		}
		int minimumFoodBuckets = 0;
		if (hamsters[0] == 'H') {
			if (hamsters[1] == 'H') {
				return -1;
			}
			hamsters[1] = 'F';
			++minimumFoodBuckets;
		}
		for (int i = 1; i < length - 1; ++i) {
			if (hamsters[i] != 'H') {
				continue;
			}
			if (hamsters[i - 1] == 'F') {
				continue;
			}
			if (hamsters[i - 1] == 'H' && hamsters[i + 1] == 'H') {
				return -1;
			}
			if (hamsters[i + 1] == '.') {
				hamsters[i++ + 1] = 'F';
			}
			else {
				hamsters[i - 1] = 'F';
			}
			++minimumFoodBuckets;
		}
		if (hamsters[length - 1] == 'H') {
			if (hamsters[length - 2] == 'H') {
				return -1;
			}
			if (hamsters[length - 2] == '.') {
				hamsters[length - 2] = 'F';
				++minimumFoodBuckets;
			}
		}
		return minimumFoodBuckets;
	}
};
