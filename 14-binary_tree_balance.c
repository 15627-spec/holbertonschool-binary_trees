#include "binary_trees.h"

/**
 * height_nodes - counts the levels of a binary tree
 * @tree: pointer to the root node of the tree
 *
 * Return: number of levels, or 0 if tree is NULL
 */
static int height_nodes(const binary_tree_t *tree)
{
	int left, right;

	/* TODO 1: base case */
	if (tree == NULL)
		return (0);
	/* TODO 2: get the height of each side (recursion) */
	left = height_nodes(tree->left);
	right = height_nodes(tree->right);
	/* TODO 3: return the BIGGER side, plus the current node */
	if(left > right)
		return (left + 1);
	else
		return (right + 1);
}

/**
 * binary_tree_balance - measures the balance factor of a binary tree
 * @tree: pointer to the root node of the tree
 *
 * Return: balance factor, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	/* TODO 4: what if tree is NULL? */
	if(tree == NULL)
		return(0);
	/* TODO 5: left height minus right height */
	return(height_nodes(tree->left) - height_nodes(tree->right));
}