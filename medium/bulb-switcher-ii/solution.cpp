// https://leetcode.com/problems/bulb-switcher-ii
// #combinatorics
class Solution {
public:
	int flipLights(int n, int presses) {
		if (presses == 0) {
			return 1;
		}
		if (n == 1) {
			return 2;
		}
		if (presses == 1) {
			return n == 2 ? 3 : 4;
		}
		if (presses == 2) {
			return n == 2 ? 4 : 7;
		}
		return n == 2 ? 4 : 8;
	}
};
