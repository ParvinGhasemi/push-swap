/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_number.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pamohamm <pamohamm@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/06 17:35:32 by pamohamm          #+#    #+#             */
/*   Updated: 2026/03/09 05:59:54 by pamohamm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <limits.h> //check in norm if we can use this

// in this file take care of the valid numeric format
// and safe conversion + overflow!!!!

void	ps_print_error(void)
{
	ft_putstr_fd("Error\n", 2);
}

// +123 or -123 >>>> valid
static int	ps_is_sign(char character)
{
	return (character == '+' || character == '-');
}


// tokens shouldn't be: NULL or empty
// tokens can start with +/-, at least one digit right after sign
// if there's more characters after that, all should be digit
// "123", "+123", "-123", "+ 123", "0", "-0" ?
// vs: NULL, "", "+", "1a23", "--123", "1-2", " 42" ?
int	ps_is_valid_number(char *token)
{
	int	i;
	int yes;
	int	no;

	i = 0;
	yes = 1;
	no = 0;
	if (token == NULL || token[i] == '\0')
		return (no);
	if (ps_is_sign(token[i]))
		i++;
	if (ft_isdigit(token[i]) == 0 || token[i] == '\0')
		return (0);
	while (token[i] != '\0')
	{
		if (ft_isdigit(token[i] != 1))
			return (no);
		i++;
	}
	return (yes);
}

int	parse_int(char *token, int *value)
{
	long	number;
	int		sign;
	int		i;

	if (token == NULL || value == NULL)
		return (0);
	number = 0;
	sign = 1;
	i = 0;
	if (ps_is_sign(token[i]))
	{
		if (token[i] == '-')
			sign = -1;
		i++;
	}
	while (token[i] != '\0')
	{
		number = (number * 10) + (token[i] - '0');
		if ((sign == 1 && number > INT_MAX)
			|| (sign == -1 && (-number) < INT_MIN))
			return (0);
		i++;
	}
	*value = (int)(number * sign);
	return (1);
}

int	ps_has_duplicates(int *values, int count)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (i < count)
	{
		j = i + 1;
		while (j < count)
		{
			if (values[i] == values[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}
