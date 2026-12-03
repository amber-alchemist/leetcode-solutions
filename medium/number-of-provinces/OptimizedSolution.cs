// https://leetcode.com/problems/number-of-provinces
// #dfs #graph_theory
public class Solution
{
	public int FindCircleNum(int[][] isConnected)
	{
		int componentsCount = 0;
		bool[] isVisited = new bool[isConnected.Length];
		for (int i = 0; i < isConnected.Length; ++i) {
			if (!isVisited[i]) {
				++componentsCount;
				Traverse(i);
			}
		}
		return componentsCount;

		void Traverse(int node)
		{
			isVisited[node] = true;
			for (int i = 0; i < isConnected.Length; ++i) {
				if (isConnected[node][i] == 1 && !isVisited[i]) {
					Traverse(i);
				}
			}
		}
	}
}
