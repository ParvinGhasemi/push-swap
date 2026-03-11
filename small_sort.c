/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pamohamm <pamohamm@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 08:28:30 by pamohamm          #+#    #+#             */
/*   Updated: 2026/03/11 08:49:14 by pamohamm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ps_sort_two_numbers(t_stack *stack)
{
	if (stack == NULL || stack->size != 2)
		return ;
	if (stack->head->index > stack->head->next->index)
		ps_sa(stack);
}


/* 
1 2 3 >> do nothing
1 3 2 >> sa(a), ra(a)
2 1 3 >> sa(a)
2 3 1 >> rra(a)
3 1 2 >> ra(a)
3 2 1 >> sa(a), rra(a)
*/
void	ps_sort_three_numbers(t_stack *stack)
{
	if (stack == NULL || stack->size != 3)
		return ;
	if (stack->head->index >= stack->head->next->index)
		ps_sa(stack);

}