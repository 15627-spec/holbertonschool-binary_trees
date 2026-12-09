#include <stdlib.h>
#include "binary_trees.h"

/**
 * binary_tree_delete - deletes an entire binary tree
 * @tree: pointer to the root node of the tree to delete
 */
void binary_tree_delete(binary_tree_t *tree)
{
	if (tree == NULL)
		return;

	/* 1. delete the left subtree */
	binary_tree_delete(tree->left);
	/* 2. delete the right subtree */
	binary_tree_delete(tree->right);
	/* 3. free the current node */
	free(tree);
}