// https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters
// #string #sorting
class Solution {
public:
	int minDeletion(string s, int k) {
		const int ALPHABET_SIZE = 26;

		int distinctCharacters = 0;
		vector<int> counters(ALPHABET_SIZE, 0);
		for (char ch : s) {
			if (++counters[ch - 'a'] == 1) {
				++distinctCharacters;
			};
		}
		sort(counters.begin(), counters.end());

		int minDeletionsCount = 0;
		for (int i = 0; i < ALPHABET_SIZE && distinctCharacters > k; ++i) {
			if (counters[i] == 0) {
				continue;
			}
			minDeletionsCount += counters[i];
			--distinctCharacters;
		}
		return minDeletionsCount;
	}
};
