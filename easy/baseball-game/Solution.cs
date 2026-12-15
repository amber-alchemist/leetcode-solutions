// https://leetcode.com/problems/baseball-game
// #stack
public class Solution
{
	public int CalPoints(string[] operations)
	{
		int recordsIdx = -1;
		var records = new List<int>();
		foreach (var operation in operations) {
			if (operation == "+") {
				AddRecord(records[recordsIdx] + records[recordsIdx - 1]);
			}
			else if (operation == "D") {
				AddRecord(records[recordsIdx] * 2);
			}
			else if (operation == "C") {
				--recordsIdx;
			}
			else {
				AddRecord(int.Parse(operation));
			}
		}

		int sum = 0;
		for (int i = 0; i <= recordsIdx; ++i) {
			sum += records[i];
		}
		return sum;

		void AddRecord(int value) {
			if (recordsIdx + 1 == records.Count) {
				records.Add(value);
			}
			else {
				records[recordsIdx + 1] = value;
			}
			++recordsIdx;
		}
	}
}
