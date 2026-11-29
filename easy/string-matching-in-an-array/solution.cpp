// https://leetcode.com/problems/string-matching-in-an-array
// #string
class Solution {
public:
	vector<string> stringMatching(vector<string>& words) {
		int words_count = words.size();
		vector<string> matching_strings;
		for (int i = 0; i < words_count; ++i) {
			for (int j = 0; j < words_count; ++j) {
				if (i == j) {
					continue;
				}
				if (words[j].find(words[i]) != string::npos) {
					matching_strings.push_back(words[i]);
					break;
				}
			}
		}
		return matching_strings;
	}
};
