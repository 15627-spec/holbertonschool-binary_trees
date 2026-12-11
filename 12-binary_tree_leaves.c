#include "binary_trees.h"

/**
 * binary_tree_leaves - counts the leaves in a binary tree
 * @tree: pointer to the root node of the tree to count the leaves
 *
 * Return: number of leaves, 0 if tree is NULL
 */
size_t binary_tree_leaves(const binary_tree_t *tree)
{
	/* 1. handle the NULL case */
	if(tree == NULL)
		return(0);
	/* 2. handle the case where the node is a leaf */
	if(tree->left == NULL && tree->right == NULL)
		return(1);
	/* 3. count the leaves below it */
	return (binary_tree_leaves(tree->left) +
	binary_tree_leaves(tree->right));
}