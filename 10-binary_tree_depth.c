#include "binary_trees.h"

/**
 * binary_tree_depth - measures the depth of a node in a binary tree
 * @tree: pointer to the node to measure the depth
 *
 * Return: depth of the node, 0 if tree is NULL
 */
size_t binary_tree_depth(const binary_tree_t *tree)
{
	/* 1. déclarer ce dont tu as besoin */
	size_t count = 0;
	/* 2. gérer le cas NULL */
	if(tree == NULL)
		return(0);
	/* 3. remonter depuis le nœud jusqu'à la racine, en comptant */
	while(tree->parent != NULL)
	{
		count++;
		tree = tree->parent;
	}
	/* 4. retourner le résultat */
	return(count);
}