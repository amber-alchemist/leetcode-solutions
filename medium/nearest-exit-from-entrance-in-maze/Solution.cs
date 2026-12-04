// https://leetcode.com/problems/nearest-exit-from-entrance-in-maze
// #bfs #graph_theory
public class Solution
{
	private struct Cell
	{
		public int X;
		public int Y;
		public int Step;

		public Cell MoveUp() => new() { X = X - 1, Y = Y, Step = Step + 1 };
		public Cell MoveRight() => new() { X = X, Y = Y + 1, Step = Step + 1 };
		public Cell MoveDown() => new() { X = X + 1, Y = Y, Step = Step + 1 };
		public Cell MoveLeft() => new() { X = X, Y = Y - 1, Step = Step + 1 };
	}

	private class MazeWrapper(char[][] data)
	{
		private readonly char[][] maze = data;
		private readonly int rows = data.Length;
		private readonly int columns = data[0].Length;

		public bool IsExit(Cell cell)
		{
			bool isBorderCell = cell.X == 0 || cell.X == rows - 1 || cell.Y == 0 || cell.Y == columns - 1;
			bool isEmptyCell = maze[cell.X][cell.Y] == '.';
			return isBorderCell && isEmptyCell;
		}

		public bool IsValidCell(Cell cell)
		{
			bool isMazeCell = cell.X >= 0 && cell.X < rows && cell.Y >= 0 && cell.Y < columns;
			if (!isMazeCell) {
				return false;
			}
			return maze[cell.X][cell.Y] == '.';
		}

		public void Occupy(Cell cell) => maze[cell.X][cell.Y] = 'V';
	}

	public int NearestExit(char[][] maze, int[] entrance)
	{
		var mazeWrapper = new MazeWrapper(maze);
		var firstCell = new Cell() { X = entrance[0], Y = entrance[1], Step = 0 };
		mazeWrapper.Occupy(firstCell);

		var traversalQueue = new Queue<Cell>();
		traversalQueue.Enqueue(firstCell);
		while (traversalQueue.Count > 0) {
			var cell = traversalQueue.Dequeue();
			if (
				TryExit(cell.MoveUp()) ||
				TryExit(cell.MoveRight()) ||
				TryExit(cell.MoveDown()) ||
				TryExit(cell.MoveLeft())
			) {
				return cell.Step + 1;
			}
		}
		return -1;

		bool TryExit(Cell cell)
		{
			if (!mazeWrapper.IsValidCell(cell)) {
				return false;
			}
			if (mazeWrapper.IsExit(cell)) {
				return true;
			}
			traversalQueue.Enqueue(cell);
			mazeWrapper.Occupy(cell);
			return false;
		}
	}
}
