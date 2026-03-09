/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pamohamm <pamohamm@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 21:19:00 by pamohamm          #+#    #+#             */
/*   Updated: 2026/02/08 01:26:05 by pamohamm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"
#include <limits.h>

typedef struct s_node
{
	int				value;
	struct s_node	*next;
}					t_node;



typedef struct s_stack
{
	t_node	*head;
	int		stack_size;
}			t_stack;


int	main(int argc, char **argv)
{
	int		*int_array;
	int		len;
	int		i;
	t_stack	a;

	int_array = NULL;
	if (argc < 2)
		return (0);
	if (argc == 2)
	{
		int_array = ft_split(argv[1], ' ');
	}
	else
	{
		i = 1;
		while (i < argc)
		{

		}
	}
}

int	has_duplicates(int *arr, int len)
{
	int	i;
	int	j;

	i = 0;
	while (i < len)
	{
		j = i + 1;
		while (j < len)
		{
			if (arr[i] == arr[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

int	ft_atoi_push_swap(const char *str, int *out)
{
	long	num;
	int		sign;
	int		i;

	num = 0;
	sign = 1;
	i = 0;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	if (str[i] == '\0')
		return (1);
	while (str[i] != '\0')
	{
		if (str[i] < '0' || str[i] > '9')
			return (1);
		num = (num * 10) + (str[i] - '0');
		if ((sign == 1 && num > INT_MAX) || (sign == -1 && num < INT_MIN))
			return (1);
		i++;
	}
	return (0);
}

int	validate_numbers(int *arr, int len)
{
	char	*src;
}
