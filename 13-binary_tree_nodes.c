#include "binary_trees.h"

/**
 * binary_tree_nodes - counts the nodes with at least 1 child
 * @tree: pointer to the root node of the tree
 *
 * Return: number of nodes with at least 1 child, or 0 if tree is NULL
 */
size_t binary_tree_nodes(const binary_tree_t *tree)
{
	size_t count = 0;

	/* TODO 1: base case, what if there is no node? */
	if (tree == NULL)
		return (0);
	/* TODO 2: does the current node deserve to be counted? */
	if ( tree->left != NULL || tree->right !=NULL)
		count++;
	/* TODO 3: add what the left and right subtrees contain */
	count += binary_tree_nodes(tree->left);
	count += binary_tree_nodes(tree->right);
	return (count);
}