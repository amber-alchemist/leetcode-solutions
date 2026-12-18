// https://leetcode.com/problems/power-of-three
// #number_theory
public class Solution
{
	public bool IsPowerOfThree(int n)
	{
		const int MaxPowerOfThree = 1162261467;
		return n > 0 && MaxPowerOfThree % n == 0;
	}
}
