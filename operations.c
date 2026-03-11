/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pamohamm <pamohamm@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 08:28:13 by pamohamm          #+#    #+#             */
/*   Updated: 2026/03/11 06:57:55 by pamohamm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// operations_swap.c
// operations_push.c
// operations_rotate.c
// operations_reverse_rotate.c

/* 
3 >> -2 >> 5 >> 1
head: top of stack ( = 3)
tail: bottom of stack ( = 1)
*/

void	ps_sa(t_stack *a);
void	ps_pb(t_stack *a, t_stack *b);
void	ps_pa(t_stack *a, t_stack *b);
void	ps_ra(t_stack *a);

// swapping first 2 elements of stack A
void	ps_sa(t_stack *a)
{
	t_node	*first;
	t_node	*second;

	if (a == NULL || a->size < 2)
		return ;
	first = a->head;
	second = a->head->next;
	first->next = second->next;
	second->next = first;
	a->head = second;
	if (a->size == 2)
		a->tail = first;
	ft_putstr_fd("sa\n", 1);
}

// push top of A to top of B
void	ps_pb(t_stack *a, t_stack *b)
{
	t_node	*node;

	if (!a || !b || a->size == 0)
		return ;
	node = a->head;
	a->head = node->next;
	if (a->size == 1)
		a->tail = NULL;
	a->size--;
	node->next = b->head;
	b->head = node;
	if (b->size == 0)
		b->tail = node;
	b->size++;
	ft_putstr_fd("pb\n", 1);
}

// push top of B to top of A
void	ps_pa(t_stack *a, t_stack *b)
{
	t_node	*node;

	if (!a || !b || b->size == 0)
		return ;
	node = b->head;
	b->head = node->next;
	if (b->size == 1)
		b->tail = NULL;
	b->size--;
	node->next = a->head;
	a->head = node;
	if (a->size == 0)
		a->tail = node;
	a->size++;
	ft_putstr_fd("pa\n", 1);
}

// top number goes to bottom
// 1 4 5 >>> 4 5 1
void	ps_ra(t_stack *a)
{
	t_node	*first;

	first = a->head;
	a->head = first->next;
	first->next = NULL;
	a->tail->next = first;
	a->tail = first;
	ft_putstr_fd("ra\n", 1);
}

//test all functions!!!!!!!!!!!!!!!!
// testingggggg it :)
// #include <stdio.h>

// void	print_stack(char *name, t_stack *stack)
// {
// 	t_node	*node;

// 	printf("Stack: %s (size=%d)\n", name, stack->size);
// 	if (stack->head)
// 		printf("head: %d\n", stack->head->value);
// 	else
// 		printf("head: NULL\n");
// 	if (stack->tail)
// 		printf("tail: %d\n", stack->tail->value);
// 	else
// 		printf("tail: NULL\n");
// 	printf("More about the node:	");
// 	node = stack->head;
// 	while (node != NULL)
// 	{
// 		printf("%d  ", node->value);
// 		node = node->next;
// 	}
// 	printf("\n\n\n");
// }

// int main(void)
// {
// 	t_stack	*a;
// 	t_stack	*b;

// 	a = (t_stack *)malloc(sizeof(t_stack));
// 	b = (t_stack *)malloc(sizeof(t_stack));
// 	if (!a || !b)
// 		return (1);
// 	ps_initialize_stack(a);
// 	ps_initialize_stack(b);
// 	ps_append_stack(a, ps_create_new_node(2));
// 	ps_append_stack(a, ps_create_new_node(1));
// 	ps_append_stack(b, ps_create_new_node(3));

// 	print_stack("a", a);
// 	print_stack("b", b);

// 	ps_sa(a);
// 	print_stack("a", a);
// 	ps_pb(a, b);
// 	print_stack("a", a);
// 	print_stack("b", b);
// 	ps_pb(a, b);
// 	print_stack("a", a);
// 	print_stack("b", b);

// 	ps_ra(b);
// 	print_stack("b", b);

// 	free(a);
// 	free(b);
// 	return (0);
// }
