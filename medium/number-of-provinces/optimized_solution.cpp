// https://leetcode.com/problems/number-of-provinces
// #dfs #graph_theory
class Solution {
public:
	int findCircleNum(vector<vector<int>>& isConnected) {
		int verticesCount = isConnected.size();
		vector<bool> isVisited(verticesCount);
		int componentsCount = 0;
		for (int i = 0; i < verticesCount; ++i) {
			if (!isVisited[i]) {
				++componentsCount;
				traverse(i, isConnected, isVisited);
			}
		}
		return componentsCount;
	}
private:
	void traverse(int node, vector<vector<int>>& isConnected, vector<bool>& isVisited) {
		isVisited[node] = true;
		int verticesCount = isConnected.size();
		for (int i = 0; i < verticesCount; ++i) {
			if (isConnected[node][i] == 1 && !isVisited[i]) {
				traverse(i, isConnected, isVisited);
			}
		}
	}
};
