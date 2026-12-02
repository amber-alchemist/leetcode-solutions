class Dsu {
public:
	int size;
	vector<int> subset_parent;
	vector<int> subset_size;

	Dsu(int size) : size(size), subset_parent(size), subset_size(size, 1) {
		for (int i = 0; i < size; ++i) {
			subset_parent[i] = i;
		}
	}

	int findParent(int subset) {
		if (subset_parent[subset] == subset) {
			return subset;
		}
		return subset_parent[subset] = findParent(subset_parent[subset]);
	}

	void unionSubsets(int first_subset, int second_subset) {
		first_subset = findParent(first_subset);
		second_subset = findParent(second_subset);
		if (first_subset != second_subset) {
			if (subset_size[first_subset] < subset_size[second_subset]) {
				swap(first_subset, second_subset);
			}
			subset_parent[second_subset] = first_subset;
			subset_size[first_subset] += subset_size[second_subset];
		}
	}
};

// https://leetcode.com/problems/smallest-string-with-swaps
// #dsu #string
class Solution {
public:
	string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
		const int ALPHABET_SIZE = 26;

		int length = s.length();
		Dsu dsu(length);
		for (const vector<int>& pair : pairs) {
			dsu.unionSubsets(pair[0], pair[1]);
		}

		unordered_map<int, vector<int>> components;
		for (int subset = 0; subset < length; ++subset) {
			int parent = dsu.findParent(subset);
			if (dsu.subset_size[parent] > 1) {
				components[parent].push_back(subset);
			}
		}

		vector<int> letters(ALPHABET_SIZE, 0);
		for (auto& component : components) {
			for (int set : component.second) {
				++letters[s[set] - 'a'];
			}
			int letter_idx = 0;
			for (int set : component.second) {
				while (letters[letter_idx] == 0) {
					++letter_idx;
				}
				s[set] = letter_idx + 'a';
				--letters[letter_idx];
			}
		}
		return s;
	}
};
