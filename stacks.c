/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stacks.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pamohamm <pamohamm@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 01:17:55 by pamohamm          #+#    #+#             */
/*   Updated: 2026/03/09 04:41:43 by pamohamm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/**
 * @brief Initializes a stack structure.
 *
 * Sets the head and tail pointers to NULL and
 * initializes the size to 0.
 *
 * @param stack Pointer to the stack to initialize.
 */
void	ps_initialize_stack(t_stack *stack)
{
	if (!stack)
		return ;
	stack->head = NULL;
	stack->tail = NULL;
	stack->size = 0;
}

/**
 * @brief Creates a new stack node.
 *
 * Allocates memory for a new node and initializes
 * its value, index (to 0), and next pointer (to NULL).
 *
 * @param value Integer value to store in the node.
 * @return Pointer to the newly created node, or NULL on allocation failure.
 */
t_node	*ps_create_new_node(int value)
{
	t_node	*new_node;

	new_node = (t_node *)malloc(sizeof((*new_node)) * 1);
	if (!new_node)
		return (NULL);
	new_node->index = 0;
	new_node->value = value;
	new_node->next = NULL;
	return (new_node);
}

/**
 * @brief Appends a node to the end of the stack
 * (similar to ft_lstadd_back())
 *
 * Adds the given node to the tail of the stack.
 * Updates head, tail, and size accordingly.
 *
 * @param stack Pointer to the stack.
 * @param node Node to append.
 * @return 1 on success, 0 if stack or node is NULL.
 */
int	ps_append_stack(t_stack *stack, t_node *node)
{
	int	succeeded;
	int	failed;

	succeeded = 1;
	failed = 0;
	if (!stack || !node)
		return (failed);
	node->next = NULL;
	if (stack->size == 0)
	{
		stack->head = node;
		stack->tail = node;
		stack->size++;
	}
	else
	{
		stack->tail->next = node;
		stack->tail = node;
		stack->size++;
	}
	return (succeeded);
}

/**
 * @brief Frees all nodes in the stack.
 *
 * Iterates through the stack and frees each node.
 * Resets the stack to an initialized empty state.
 *
 * @param stack Pointer to the stack to clear.
 */
void	ps_clear_stack(t_stack *stack)
{
	t_node	*current_node;
	t_node	*next_node;

	if (stack == NULL)
		return ;
	current_node = stack->head;
	while (current_node != NULL)
	{
		next_node = current_node->next;
		free(current_node);
		current_node = next_node;
	}
	ps_initialize_stack(stack);
}

// int	main(void)
// {
// 	t_stack	pap_stack;
// 	t_node	*first;
// 	t_node	*second;
// 	t_node	*third;
// 	t_node	*current;

// 	ps_initialize_stack(&pap_stack);
// 	first = ps_create_new_node(22);
// 	second = ps_create_new_node(11);
// 	third = ps_create_new_node(33);
// 	ps_append_stack(&pap_stack, first);
// 	ps_append_stack(&pap_stack, second);
// 	ps_append_stack(&pap_stack, third);

// 	current = (&pap_stack)->head;
// 	while (current != NULL)
// 	{
// 		printf("[%d] -> %d\n",current->index, current->value);
// 		current = current->next;
// 		current->index++;
// 	}
	
// 	ps_clear_stack(&pap_stack);
// 	return (0);
// }
