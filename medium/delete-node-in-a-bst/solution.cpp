// https://leetcode.com/problems/delete-node-in-a-bst
// #binary_search_tree
class Solution {
public:
	TreeNode* deleteNode(TreeNode* root, int key) {
		if (root == nullptr) {
			return nullptr;
		}
		if (root->val == key) {
			if (root->right == nullptr) {
				root = root->left;
			}
			else if (root->left == nullptr) {
				root = root->right;
			}
			else {
				if (root->right->left == nullptr) {
					root->val = root->right->val;
					root->right = root->right->right;
				}
				else {
					TreeNode* min_value_node = root->right;
					TreeNode* min_value_parent = root;
					while (min_value_node->left != nullptr) {
						min_value_parent = min_value_node;
						min_value_node = min_value_node->left;
					}
					root->val = min_value_node->val;
					min_value_parent->left = min_value_node->right;
				}
			}
		}
		else if (key < root->val) {
			root->left = deleteNode(root->left, key);
		}
		else if (key > root->val) {
			root->right = deleteNode(root->right, key);
		}
		return root;
	}
};
