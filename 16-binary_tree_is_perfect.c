#include "binary_trees.h"

/**
 * tree_height - Measures the height of a binary tree, counting nodes
 * @tree: Pointer to the root node of the tree to measure
 *
 * Return: Number of nodes on the longest path, or 0 if tree is NULL
 */
size_t tree_height(const binary_tree_t *tree)
{
	size_t left_height;
	size_t right_height;

	if (tree == NULL)
		return (0);

	left_height = tree_height(tree->left);
	right_height = tree_height(tree->right);

	if (left_height > right_height)
		return (left_height + 1);

	return (right_height + 1);
}

/**
 * tree_is_perfect_rec - Recursively checks if a subtree is perfect
 * @tree: Pointer to the root node of the subtree to check
 *
 * Return: 1 if the subtree is perfect, otherwise 0
 */
int tree_is_perfect_rec(const binary_tree_t *tree)
{
	if (!tree)
		return (0);
	if (!tree->left && !tree->right)
		return (1);
	if (tree->left && tree->right)
		return (tree_height(tree->left) == tree_height(tree->right) &&
			tree_is_perfect_rec(tree->left) &&
			tree_is_perfect_rec(tree->right));
	return (0);
}

/**
 * binary_tree_is_perfect - Checks if a binary tree is perfect
 * @tree: Pointer to the root node of the tree to check
 *
 * Return: 1 if the tree is perfect, otherwise 0
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	if (!tree)
		return (0);
	if (tree_is_full(tree) == 0)
		return (0);
	if (tree_balance(tree) != 0)
		return (0);
	return (1);
}
