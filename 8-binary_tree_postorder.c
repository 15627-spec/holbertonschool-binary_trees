#include "binary_trees.h"

/**
 * binary_tree_postorder - goes through a binary tree using post-order
 * traversal
 * @tree: pointer to the root node of the tree to traverse
 * @func: pointer to a function to call for each node
 */
void binary_tree_postorder(const binary_tree_t *tree, void (*func)(int))
{
	/* 1. Check if tree or func is NULL */
	if(tree == NULL||func == NULL)
		return;
	/* 2. Traverse the left subtree */
	binary_tree_postorder(tree->left, func);
	/* 3. Traverse the right subtree */
	binary_tree_postorder(tree->right, func);
	/* 4. Call func on the current node */
	func(tree->n);
}