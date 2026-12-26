// https://leetcode.com/problems/toggle-light-bulbs
// #bitwise_operations
class Solution {
public:
	vector<int> toggleLightBulbs(vector<int>& bulbs) {
		const int MAX_NUMBER = 100;
		bitset<MAX_NUMBER + 1> mask;
		for (int bulbNumber : bulbs) {
			mask.flip(bulbNumber);
		}
		vector<int> turnedOnBulbs;
		for (int i = 1; i <= MAX_NUMBER; ++i) {
			if (mask[i]) {
				turnedOnBulbs.push_back(i);
			}
		}
		return turnedOnBulbs;
	}
};
