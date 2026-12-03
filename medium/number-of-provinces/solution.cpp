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

// https://leetcode.com/problems/number-of-provinces
// #dsu #graph_theory
class Solution {
public:
	int findCircleNum(vector<vector<int>>& isConnected) {
		int cities_count = isConnected.size();
		Dsu dsu(cities_count);
		for (int i = 0; i < cities_count; ++i) {
			for (int j = i + 1; j < cities_count; ++j) {
				if (isConnected[i][j] == 1) {
					dsu.unionSubsets(i, j);
				}
			}
		}
		int provinces_count = 0;
		for (int i = 0; i < cities_count; ++i) {
			if (dsu.subset_parent[i] == i) {
				++provinces_count;
			}
		}
		return provinces_count;
	}
};
