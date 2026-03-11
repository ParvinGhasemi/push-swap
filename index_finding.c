/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index_finding.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pamohamm <pamohamm@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 06:12:15 by pamohamm          #+#    #+#             */
/*   Updated: 2026/03/11 03:56:58 by pamohamm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// static int	ps_is_sorted(t_stack *a)
// {
// 	t_node	*current;

// 	if (a == NULL || a->size < 2)
// 		return (1);
// 	current = a->head;
// 	while (current->next != NULL)
// 	{
// 		if (current->value > current->next->value)
// 			return (0);
// 		current = current->next;
// 	}
// 	return (1);
// }

static void	ps_put_stack_to_array(t_stack *a, int *array)
{
	t_node	*node;
	int		i;

	node = a->head;
	i = 0;
	while (node != NULL)
	{
		array[i] = node->value;
		node = node->next;
		i++;
	}
}

static void	ps_sort_array(int *array, int size)
{
	int	i;
	int	j;
	int	temp;

	i = 0;
	while (i < size - 1)
	{
		j = 0;
		while (j < size - i - 1)
		{
			if (array[j] > array[j + 1])
			{
				temp = array[j];
				array[j] = array[j + 1];
				array[j + 1] = temp;
			}
			j++;
		}
		i++;
	}
}

static int	find_index_in_array(int *array, int value, int size)
{
	int	index;

	index = 0;
	while (index < size)
	{
		if (array[index] == value)
			return (index);
		index++;
	}
	return (-1);
}

void	ps_assign_index(t_stack *a)
{
	int		*array;
	int		size;
	t_node	*node;

	if (a == NULL || a->size == 0)
		return ;
	size = a->size;
	node = a->head;
	array = (int *)malloc(size * sizeof(int));
	if (array == NULL)
		return ;
	ps_put_stack_to_array(a, array);
	ps_sort_array(array, size);
	while (node != NULL)
	{
		node->index = find_index_in_array(array, node->value, size);
		node = node->next;
	}
	free(array);
}


// //test
// #include <stdio.h>

// int	main(void)
// {
// 	t_stack a;
// 	t_node	*node;

// 	ps_initialize_stack(&a);
// 	ps_append_stack(&a, ps_create_new_node(3));
// 	ps_append_stack(&a, ps_create_new_node(1));
// 	ps_append_stack(&a, ps_create_new_node(5));

// 	ps_assign_index(&a);

// 	node = a.head;
// 	while (node != NULL)
// 	{
// 		printf("index: %d	,	value: %d\n", node->index, node->value);
// 		node = node->next;
// 	}
// 	ps_clear_stack(&a);
// 	return (0);
// }
