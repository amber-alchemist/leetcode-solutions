// https://leetcode.com/problems/minimum-number-of-food-buckets-to-feed-the-hamsters
// #greedy_algorithm #string
class Solution {
public:
	int minimumBuckets(string hamsters) {
		int length = hamsters.length();
		if (length == 1) {
			return hamsters[0] == '.' ? 0 : -1;
		}
		int minimumFoodBuckets = 0;
		int index = 0;
		if (hamsters[0] == 'H') {
			if (hamsters[1] == '.') {
				++minimumFoodBuckets;
				index += 3;
			}
			else {
				return -1;
			}
		}
		for (; index < length - 1; ++index) {
			if (hamsters[index] != 'H') {
				continue;
			}
			if (hamsters[index + 1] == '.') {
				++minimumFoodBuckets;
				index += 2;
			}
			else if (hamsters[index - 1] == '.') {
				++minimumFoodBuckets;
			}
			else {
				return -1;
			}
		}
		if (index < length && hamsters[index] == 'H') {
			if (hamsters[index - 1] == '.') {
				++minimumFoodBuckets;
			}
			else {
				return -1;
			}
		}
		return minimumFoodBuckets;
	}
};
