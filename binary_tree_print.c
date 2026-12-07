#include <stdio.h>
#include "binary_trees.h"

/**
 * print_rec - prints a tree sideways
 * @tree: node to print
 * @depth: current depth
 */
static void print_rec(const binary_tree_t *tree, int depth)
{
	int i;

	if (tree == NULL)
		return;

	print_rec(tree->right, depth + 1);
	for (i = 0; i < depth; i++)
		printf("    ");
	printf("%d\n", tree->n);
	print_rec(tree->left, depth + 1);
}

/**
 * binary_tree_print - prints a binary tree
 * @tree: root of the tree
 */
void binary_tree_print(const binary_tree_t *tree)
{
	print_rec(tree, 0);
}