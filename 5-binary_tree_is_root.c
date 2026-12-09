#include "binary_trees.h"

/**
 * binary_tree_is_root - checks if a node is a root
 * @node: pointer to the node to check
 *
 * Return: 1 if node is a root, otherwise 0
 */
int binary_tree_is_root(const binary_tree_t *node)
{
	/* 1. if node is NULL, return 0 */
    if(node == NULL)
		return(0);
	/* 2. if node has no parent, return 1 */
	if(node->parent == NULL)
		return(1);
	/* 3. otherwise, return 0 */
	return(0);
}