/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_swap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pamohamm <pamohamm@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/11 06:14:56 by pamohamm          #+#    #+#             */
/*   Updated: 2026/03/11 08:18:22 by pamohamm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ps_swap(t_stack *stack)
{
	t_node	*first;
	t_node	*second;
	if (stack == NULL || stack->size < 2)
		return ;
	first = stack->head;
	second = stack->head->next;
	first->next = second->next;
	second->next = first;
	stack->head = second;
	if (stack->size == 2)
		stack->tail = first;
}

void	ps_sa(t_stack *a)
{
	ps_swap(a);
	ft_putstr_fd("sa\n", 1);
}

void	ps_sb(t_stack *b)
{
	ps_swap(b);
	ft_putstr_fd("sb\n", 1);
}

void	ps_ss(t_stack *a, t_stack *b)
{
	ps_swap(a);
	ps_swap(b);
	ft_putstr_fd("ss\n", 1);
}




// rotation
static void	ps_rotate(t_stack *stack)
{
	t_node	*first;

	first = stack->head;
	stack->head = first->next;
	first->next = NULL;
	stack->tail->next = first;
	stack->tail = first;
}

void	ps_ra(t_stack *a)
{
	ps_rotate(a);
	ft_putstr_fd("ra\n", 1);
}

void	ps_rb(t_stack *b)
{
	ps_rotate(b);
	ft_putstr_fd("rb\n", 1);
}
void	ps_rr(t_stack *a, t_stack *b)
{
	ps_rotate(a);
	ps_rotate(b);
	ft_putstr_fd("rr\n", 1);
}


// reverse rotate
static void	ps_reverse_rotate(t_stack *stack)
{
	t_node	*last;
	t_node	*one_before_last;
	int		i;

	if (stack == NULL || stack->size < 2)
		return ;
	i = 1;
	one_before_last = stack->head;
	while (i < stack->size - 1)
	{
		one_before_last = one_before_last->next;
		i++;
	}
	last = stack->tail;
	one_before_last->next = NULL;
	stack->tail = one_before_last;
	last->next = stack->head;
	stack->head = last;
}

void	ps_rra(t_stack *a)
{
	ps_reverse_rotate(a);
	ft_putstr_fd("rra\n", 1);
}

void	ps_rrb(t_stack *b)
{
	ps_reverse_rotate(b);
	ft_putstr_fd("rrb\n", 1);
}

void	ps_rrr(t_stack *a, t_stack *b)
{
	ps_reverse_rotate(a);
	ps_reverse_rotate(b);
	ft_putstr_fd("rrr\n", 1);
}



//testingggggggggggggggggggggggggggg !!!!!!!!!!!!!!!!!!!!!!!!!1
// here we go::::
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
// 	ps_append_stack(a, ps_create_new_node(5));
// 	ps_append_stack(b, ps_create_new_node(8));
// 	ps_append_stack(b, ps_create_new_node(6));
// 	ps_append_stack(b, ps_create_new_node(3));

// 	ps_rra(a);
// 	print_stack("a", a);
	
// 	ps_sb(b);
// 	print_stack("b", b);
	
// 	ps_rb(b);
// 	print_stack("b", b);
	
// 	ps_rrb(b);
// 	print_stack("b", b);
	
// 	ps_ss(a, b);
// 	print_stack("a", a);
// 	print_stack("b", b);
	
// 	ps_rr(a, b);
// 	print_stack("a", a);
// 	print_stack("b", b);

// 	ps_rrr(a, b);
// 	print_stack("a", a);
// 	print_stack("b", b);

// 	free(a);
// 	free(b);
// 	return (0);
// }
