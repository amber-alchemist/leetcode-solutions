// https://leetcode.com/problems/rotting-oranges
// #bfs #graph_theory
public class Solution
{
	private struct Position(int x, int y)
	{
		public int X { get; private set; } = x;
		public int Y { get; private set; } = y;
	}

	public int OrangesRotting(int[][] grid)
	{
		int rows = grid.Length;
		int columns = grid[0].Length;

		int freshOrangesCount = 0;
		var traversalQueue = new Queue<(Position pos, int minute)>();
		for (int i = 0; i < rows; ++i) {
			for (int j = 0; j < columns; ++j) {
				if (grid[i][j] == 1) {
					++freshOrangesCount;
				}
				else if (grid[i][j] == 2) {
					traversalQueue.Enqueue((new(i, j), 0));
				}
			}
		}

		int totalRottingTime = 0;
		while (traversalQueue.TryDequeue(out var cell)) {
			(Position pos, int time) = cell;
			if (pos.X > 0 && grid[pos.X - 1][pos.Y] == 1) {
				CorruptOrange(new(pos.X - 1, pos.Y), time + 1);
			}
			if (pos.Y + 1 < columns && grid[pos.X][pos.Y + 1] == 1) {
				CorruptOrange(new(pos.X, pos.Y + 1), time + 1);
			}
			if (pos.X + 1 < rows && grid[pos.X + 1][pos.Y] == 1) {
				CorruptOrange(new(pos.X + 1, pos.Y), time + 1);
			}
			if (pos.Y > 0 && grid[pos.X][pos.Y - 1] == 1) {
				CorruptOrange(new(pos.X, pos.Y - 1), time + 1);
			}
		}
		return freshOrangesCount == 0 ? totalRottingTime : -1;

		void CorruptOrange(Position pos, int time) {
			grid[pos.X][pos.Y] = 2;
			--freshOrangesCount;
			traversalQueue.Enqueue((pos, time));
			totalRottingTime = Math.Max(totalRottingTime, time);
		}
	}
}
