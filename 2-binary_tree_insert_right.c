#include "binary_trees.h"

/**
 * binary_tree_insert_right - inserts a node as the right-child of a node
 * @parent: pointer to the node to insert the right-child in
 * @value: value to store in the new node
 *
 * Return: pointer to the created node, or NULL on failure or if parent is NULL
 */
binary_tree_t *binary_tree_insert_right(binary_tree_t *parent, int value)
{
	binary_tree_t *new_node;

	/* 1. check parent */
	if (parent == NULL)
		return (NULL);

	/* 2. create the new node (which parent should it get?) */
	new_node = binary_tree_node(parent, value);

	/* 3. check that creation worked */
	if (new_node == NULL)
		return (NULL);

	/* 4. if parent already has a right child: handle the old one
	 * (keep it somewhere before overwriting parent->right)
	 */
		if (parent->right != NULL)
	{
		parent->right->parent = new_node;
		new_node->right = parent->right;
	}

	/* 5. link the new node to parent */
	parent->right = new_node;

	return (new_node);
}