/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_building.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pamohamm <pamohamm@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 02:00:43 by pamohamm          #+#    #+#             */
/*   Updated: 2026/03/09 06:07:13 by pamohamm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ps_count_tokens(char **tokens)
{
	int	count;

	count = 0;
	while (tokens[count] != NULL)
	{
		count++;
	}
	return (count);
}

int	fill_in_values(int *values, char **tokens, int count)
{
	int	i;
	int	success;

	success = 1;
	i = 0;
	while (i < count)
	{
		if (ps_is_valid_number(tokens[i]) != success)
			return (0);
		if (parse_int(tokens[i], &values[i]) != success)
			return (0);
		i++;
	}
	return (success);
}

int	ps_add_values_to_stack(t_stack *a, int *values, int count)
{
	t_node	*node;
	int		i;

	i = 0;
	while (i < count)
	{
		node = ps_create_new_node(values[i]);
		if (!node)
			return (0);
		if (ps_append_stack(a, node) == 0)
		{
			free(node);
			return (0);
		}
		i++;
	}
	return (1);
}

int	ps_build_stack_a(t_stack *a, char **tokens)
{
	int	count;
	int	*values;
	int	success;


	count = 0;
	if (a == NULL || tokens == NULL)
		return (0);
	count = ps_count_tokens(tokens);
	values = (int *)malloc(count * sizeof(int));
	if (values == NULL)
		return (0);
	success = fill_in_values(values, tokens, count);
	if (success && ps_has_duplicates(values, count))
		success = 0;
	if (success)
		success = ps_add_values_to_stack(a, values, count);
	free(values);
	return (success);
}


// to test parse number + stack building!!
// void	print_stack(t_stack *stack)
// {
// 	t_node	*current;

// 	current = stack->head;
// 	while (current)
// 	{
// 		printf("%d\n", current->value);
// 		current = current->next;
// 	}
// }

// int	main(int argc, char **argv)
// {
// 	t_args	arguments;
// 	t_stack	a;
// 	int		status;

// 	status = ps_get_args(argc, argv, &arguments);
// 	if (status == 0)
// 		return (0);
// 	if (status == -1)
// 	{
// 		ps_print_error();
// 		return (1);
// 	}
// 	ps_initialize_stack(&a);
// 	if (!ps_build_stack_a(&a, arguments.tokens))
// 	{
// 		ps_free_args(&arguments);
// 		ps_clear_stack(&a);
// 		ps_print_error();
// 		return (1);
// 	}
// 	print_stack(&a);
// 	ps_free_args(&arguments);
// 	ps_clear_stack(&a);
// 	return (0);
// }
