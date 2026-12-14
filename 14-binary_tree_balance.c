#include "binary_trees.h"

int binary_tree_balance(const binary_tree_t *tree)
{
	int left_height;
	int right_height;
	int balance_factor;

	if (tree == NULL)
		return (0);

	if (tree->left == NULL && tree->right == NULL)
		return (0);

	left_height = binary_tree_height(tree->left);
	right_height = binary_tree_height(tree->right);

	balance_factor = left_height - right_height;

	return (balance_factor);
}
