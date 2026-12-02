// https://leetcode.com/problems/keys-and-rooms
// #dfs #graph_theory
class Solution {
public:
	bool canVisitAllRooms(vector<vector<int>>& rooms) {
		int rooms_count = rooms.size();
		vector<bool> is_key_obtained(rooms_count, false);
		is_key_obtained[0] = true;

		stack<int> traversal_stack;
		traversal_stack.push(0);
		while (!traversal_stack.empty()) {
			int room = traversal_stack.top();
			traversal_stack.pop();
			for (int key : rooms[room]) {
				if (!is_key_obtained[key]) {
					is_key_obtained[key] = true;
					traversal_stack.push(key);
				}
			}
		}

		for (int i = 1; i < rooms_count; ++i) {
			if (!is_key_obtained[i]) {
				return false;
			}
		}
		return true;
	}
};
