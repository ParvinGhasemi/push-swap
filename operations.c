/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pamohamm <pamohamm@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 08:28:13 by pamohamm          #+#    #+#             */
/*   Updated: 2026/03/09 09:07:15 by pamohamm         ###   ########.fr       */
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
	ft_putstr_fd("pb\n", 1);/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pamohamm <pamohamm@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 08:28:13 by pamohamm          #+#    #+#             */
/*   Updated: 2026/03/09 09:05:58 by pamohamm         ###   ########.fr       */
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
	
	node->next = b->head;
	b->head = node;

	ft_putstr_fd("pb\n", 1);
}

}
