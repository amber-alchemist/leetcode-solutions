// https://leetcode.com/problems/kth-distinct-string-in-an-array
// #hash_table #string
class Solution {
public:
	string kthDistinct(vector<string>& arr, int k) {
		unordered_map<string, int> counters;
		for (string str : arr) {
			++counters[str];
		}
		int distinctWordsCounter = 0;
		for (string str : arr) {
			if (counters[str] == 1 && ++distinctWordsCounter == k) {
				return str;
			}
		}
		return "";
	}
};
