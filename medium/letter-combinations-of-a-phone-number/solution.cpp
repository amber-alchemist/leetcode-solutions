// https://leetcode.com/problems/letter-combinations-of-a-phone-number
// #backtracking #combinatorics #string
class Solution {
public:
	vector<string> letterCombinations(string digits) {
		int digitsCount = digits.length();
		word.resize(digitsCount);

		int combinationsCount = 1;
		for (int i = 0; i < digitsCount; ++i) {
			combinationsCount *= mapping[digits[i] - '2'].size();
		}
		combinations.reserve(combinationsCount);
		
		generate(0, digits);
		return combinations;
	}
private:
	vector<char> word;
	vector<string> combinations;

	vector<vector<char>> mapping = {
		{ 'a', 'b', 'c' },
		{ 'd', 'e', 'f' },
		{ 'g', 'h', 'i' },
		{ 'j', 'k', 'l' },
		{ 'm', 'n', 'o' },
		{ 'p', 'q', 'r', 's' },
		{ 't', 'u', 'v' },
		{ 'w', 'x', 'y', 'z' }
	};

	void generate(int index, string& digits) {
		if (index == digits.size()) {
			combinations.push_back(string(word.begin(), word.end()));
		}
		else {
			for (char letter : mapping[digits[index] - '2']) {
				word[index] = letter;
				generate(index + 1, digits);
			}
		}
	}
};
