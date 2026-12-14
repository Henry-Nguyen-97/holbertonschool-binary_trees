#include "binary_trees.h"

/**
 * binary_tree_sibling - Finds the sibling of a node
 * @node: Pointer to the node to find the sibling
 *
 * Return: Pointer to the sibling node, or NULL if node or its parent is NULL
 * or if node has no sibling
 */
binary_tree_t *binary_tree_sibling(binary_tree_t *node)
{
	if (!node || !node->parent)
		return (NULL);
	if (node == node->parent->left && node->parent->right != NULL)
		return (node->parent->right);
	else if (node == node->parent->right && node->parent->left != NULL)
		return (node->parent->left);
	else
		return (NULL);
}
