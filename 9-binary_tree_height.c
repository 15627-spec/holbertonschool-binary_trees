#include "binary_trees.h"

/**
 * binary_tree_height - measures the height of a binary tree
 * @tree: pointer to the root node of the tree to measure
 *
 * Return: height of the tree, 0 if tree is NULL
 */
size_t binary_tree_height(const binary_tree_t *tree)
{
	size_t left = 0;
	size_t right = 0;
	size_t max;

	/* 1. cas de base : tree NULL */
	if(tree == NULL)
		return(0);
	/* 2. hauteur du sous-arbre gauche */
	if(tree->left)
	left = binary_tree_height(tree->left) + 1;	
	/* 3. hauteur du sous-arbre droit */
	if(tree->right)
	right = binary_tree_height(tree->right) + 1;
	/* 4. retourner le plus grand des deux (+ 1 pour le nœud courant ?) */
	max = (left > right) ? left : right;

	return(max);

}