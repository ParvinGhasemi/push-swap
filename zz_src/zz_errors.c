/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   errors.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pamohamm <pamohamm@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 21:23:10 by pamohamm          #+#    #+#             */
/*   Updated: 2026/02/08 01:27:18 by pamohamm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"

// errors are: duplicate, non-int, empty string"", overflow when bigger than int, bad split: "1 "

void	print_error(void)
{
	write(1, "Error\n", 6);
	return ;
}
