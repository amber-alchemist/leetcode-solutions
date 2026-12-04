// https://leetcode.com/problems/reorder-routes-to-make-all-paths-lead-to-the-city-zero
// #dfs #graph_theory
public class Solution
{
	private int minReorderOperations;
	private List<(int, bool)>[] adjacencyList;

	public int MinReorder(int n, int[][] connections)
	{
		minReorderOperations = 0;
		adjacencyList = new List<(int, bool)>[n];
		for (int i = 0; i < n; ++i) {
			adjacencyList[i] = [];
		}
		foreach (var connection in connections) {
			adjacencyList[connection[0]].Add((connection[1], true));
			adjacencyList[connection[1]].Add((connection[0], false));
		}
		Traverse(0, -1);
		return minReorderOperations;
	}

	private void Traverse(int vertex, int parent) {
		foreach ((int neighbor, bool hasNeedReorder) in adjacencyList[vertex]) {
			if (neighbor == parent)  {
				continue;
			}
			if (hasNeedReorder) {
				++minReorderOperations;
			}
			Traverse(neighbor, vertex);
		}
	}
}
