#include "binary_trees.h"

/**
 * binary_tree_uncle - Finds the uncle of a node
 * @node: Pointer to the node to find the uncle
 *
 * Return: Pointer to the uncle node, or NULL if node is NULL
 * or has no uncle
 */
binary_tree_t *binary_tree_uncle(binary_tree_t *node)
{
	binary_tree_t *parent;
	binary_tree_t *grandparent;

	if (!node || !node->parent || !node->parent->parent)
		return (NULL);
	parent = node->parent;
	grandparent = node->parent->parent;

	if (parent == grandparent->left && grandparent->right != NULL)
		return (grandparent->right);
	if (parent == grandparent->right && grandparent->left != NULL)
		return (grandparent->left);
	return (NULL);
}
