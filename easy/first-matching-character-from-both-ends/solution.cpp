// https://leetcode.com/problems/first-matching-character-from-both-ends
// #string
class Solution {
public:
	int firstMatchingIndex(string s) {
		int length = s.length();
		int half_length = length / 2 + length % 2;
		for (int i = 0; i < half_length; ++i) {
			if (s[i] == s[length - i - 1]) {
				return i;
			}
		}
		return -1;
	}
};
