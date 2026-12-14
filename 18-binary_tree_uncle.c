#include "binary_trees.h"

binary_tree_t *binary_tree_uncle(binary_tree_t *node)
{
	binary_tree_t *parent;
	binary_tree_t *grandparent;

	parent = node->parent;
	grandparent = node->parent->parent;

	if (node == NULL || parent == NULL || grandparent == NULL)
		return (NULL);
	if (parent == grandparent->left && grandparent->right != NULL)
		return (grandparent->right);
	if (parent == grandparent->right && grandparent->left != NULL)
		return (grandparent->left);
	return (NULL);
}
