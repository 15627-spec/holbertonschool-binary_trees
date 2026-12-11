#include "binary_trees.h"

/**
 * binary_tree_is_full - checks if a binary tree is full
 * @tree: pointer to the root node of the tree
 *
 * Return: 1 if the tree is full, otherwise 0
 */
int binary_tree_is_full(const binary_tree_t *tree)
{
	/* TODO 1: base case, no tree */
	if (tree == NULL)
		return (0);
	/* TODO 2: no children at all, is that full? */
	if (tree->left == NULL && tree->right == NULL)
		return (1);
	/* TODO 3: two children, check that BOTH subtrees are full */
	if (tree->left !=NULL && tree->right !=NULL)
	{
	/* TODO 3: two children, check that BOTH subtrees are full */
	if (tree->left != NULL && tree->right != NULL)
		return (binary_tree_is_full(tree->left) &&
			binary_tree_is_full(tree->right));
	/* TODO 4: only one child */
	return (0);
}