// https://leetcode.com/problems/implement-trie-prefix-tree
// #trie
public class Trie()
{
	private const int AlphabetSize = 26;

	private class Node
	{
		public readonly Node[] Childrens = new Node[AlphabetSize];
		public bool IsLeaf = false;
	}

	private readonly Node root = new();

	public void Insert(string word)
	{
		var currentNode = root;
		foreach (char letter in word) {
			int key = letter - 'a';
			if (currentNode.Childrens[key] is null) {
				currentNode.Childrens[key] = new Node();
			}
			currentNode = currentNode.Childrens[key];
		}
		currentNode.IsLeaf = true;
	}

	public bool Search(string word)
	{
		var currentNode = root;
		foreach (char letter in word) {
			int key = letter - 'a';
			if (currentNode.Childrens[key] is null) {
				return false;
			}
			currentNode = currentNode.Childrens[key];
		}
		return currentNode.IsLeaf;
	}

	public bool StartsWith(string prefix)
	{
		var currentNode = root;
		foreach (char letter in prefix) {
			int key = letter - 'a';
			if (currentNode.Childrens[key] is null) {
				return false;
			}
			currentNode = currentNode.Childrens[key];
		}
		return true;
	}
}
