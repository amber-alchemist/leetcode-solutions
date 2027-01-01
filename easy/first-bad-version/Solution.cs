// https://leetcode.com/problems/check-if-string-is-a-prefix-of-array
// #binary_search
public class Solution : VersionControl
{
	public int FirstBadVersion(int n)
	{
		int left = 1, right = n;
		while (left < right) {
			int middle = left + (right - left) / 2;
			if (IsBadVersion(middle)) {
				right = middle;
			}
			else {
				left = middle + 1;
			}
		}
		return right;
	}
}
