// https://leetcode.com/problems/toggle-light-bulbs
// #array
class Solution {
public:
	vector<int> toggleLightBulbs(vector<int>& bulbs) {
		const int MAX_NUMBER = 100;
		vector<bool> bulbStatuses(MAX_NUMBER + 1, false);
		for (int bulbNumber : bulbs) {
			bulbStatuses[bulbNumber] = !bulbStatuses[bulbNumber];
		}
		vector<int> turnedOnBulbs;
		for (int i = 1; i <= MAX_NUMBER; ++i) {
			if (bulbStatuses[i]) {
				turnedOnBulbs.push_back(i);
			}
		}
		return turnedOnBulbs;
	}
};
