#include "binary_trees.h"

/**
 * binary_tree_is_perfect - checks if a binary tree is perfect
 * @tree: pointer to the root node of the tree
 *
 * Return: 1 if the tree is perfect, otherwise 0
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	/* TODO 1: base case, no tree */
	if (tree == NULL)
		return (0);
	/* leaf: perfect */
	if (tree->left == NULL && tree->right == NULL)
		return (1);
	/* TODO 2 */
	if (binary_tree_is_full(tree) == 0)
		return (0);
	if (binary_tree_balance(tree) != 0)
		return (0);
	/* TODO 3: both subtrees must be perfect too */
	return (binary_tree_is_perfect(tree->left) &&
		binary_tree_is_perfect(tree->right));
}