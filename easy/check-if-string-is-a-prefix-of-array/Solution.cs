// https://leetcode.com/problems/check-if-string-is-a-prefix-of-array
// #array #string
public class Solution
{
	public bool IsPrefixString(string candidate, string[] words)
	{
		int candidateIdx = 0;
		foreach (var word in words) {
			foreach (var letter in word) {
				if (candidateIdx == candidate.Length || candidate[candidateIdx] != letter) {
					return false;
				}
				++candidateIdx;
			}
			if (candidateIdx == candidate.Length) {
				return true;
			}
		}
		return false;
	}
}
