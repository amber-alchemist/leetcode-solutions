// https://leetcode.com/problems/keyboard-row
// #string
class Solution {
public:
	vector<string> findWords(vector<string>& words) {
		vector<string> keyboard = { "qwertyuiop", "asdfghjkl", "zxcvbnm" };
		vector<string> acceptedWords;
		for (string& word : words) {
			for (string& row : keyboard) {
				if (row.find(tolower(word[0])) == string::npos) {
					continue;
				}
				if (isAllLettersInRow(word, row)) {
					acceptedWords.push_back(word);
				}
				break;
			}
		}
		return acceptedWords;
	}
private:
	bool isAllLettersInRow(string& word, string& row) {
		for (char letter : word) {
			if (row.find(tolower(letter)) == string::npos) {
				return false;
			}
		}
		return true;
	}
};
