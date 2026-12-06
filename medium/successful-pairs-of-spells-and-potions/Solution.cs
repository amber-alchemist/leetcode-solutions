// https://leetcode.com/problems/successful-pairs-of-spells-and-potions
// #binary_search
public class Solution
{
	public int[] SuccessfulPairs(int[] spells, int[] potions, long success)
	{
		int spellsCount = spells.Length;
		int potionsCount = potions.Length;
		var succesfulPairsCountBySpell = new int[spellsCount];
		Array.Sort(potions);
		for (int i = 0; i < spellsCount; ++i) {
			int left = 0;
			int right = potionsCount;
			while (right - left >= 1) {
				int middle = (right + left) / 2;
				long currentSuccess = (long)spells[i] * potions[middle];
				if (currentSuccess < success) {
					left = middle + 1;
				}
				else {
					right = middle;
				}
			}
			succesfulPairsCountBySpell[i] = potionsCount - left;
		}
		return succesfulPairsCountBySpell;
	}
}
