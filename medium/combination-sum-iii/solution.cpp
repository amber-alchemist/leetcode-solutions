// https://leetcode.com/problems/combination-sum-iii
// #backtracking #combinatorics
class Solution {
public:
	vector<vector<int>> combinationSum3(int k, int n) {
		currentCombination.resize(k);
		generate(0, n, 0);
		return allCombinations;
	}
private:
	vector<int> currentCombination;
	vector<vector<int>> allCombinations;

	void generate(int index, int sum, int previous) {
		if (index == currentCombination.size()) {
			if (sum == 0) {
				allCombinations.push_back(currentCombination);
			}
		}
		else {
			for (int i = previous + 1; i < 10; ++i) {
				currentCombination[index] = i;
				generate(index + 1, sum - i, i);
			}
		}
	}
};
