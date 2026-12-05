// https://leetcode.com/problems/resulting-string-after-adjacent-removals
// #stack #string
public class Solution
{
	public string ResultingString(string s)
	{
		int length = s.Length;
		var stack = new Stack<char>();
		for (int i = 0; i < length; ++i) {
			char candidate = s[i];
			while (stack.Count > 0) {
				int diff = Math.Abs(candidate - stack.Peek());
				if (diff == 1 || diff == 25) {
					_ = stack.Pop();
					candidate = '\0';
					if (stack.Count > 0) {
						candidate = stack.Pop();
					}
				}
				else {
					break;
				}
			}
			if (candidate != '\0') {
				stack.Push(candidate);
			}
		}
		return string.Create(stack.Count, stack, (span, s) => {
			int idx = span.Length;
			foreach (char c in s) {
				span[--idx] = c;
			}
		});
	}
}
