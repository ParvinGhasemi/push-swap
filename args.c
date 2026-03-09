/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   args.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pamohamm <pamohamm@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 21:27:35 by pamohamm          #+#    #+#             */
/*   Updated: 2026/03/06 18:10:51 by pamohamm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


/* 
1. if we run: a.out 1 3 4 2
number of tokens = argv + 1
is_string = 0


2. if we run: a.out "1 3 4 2"
tokens = ft_split(argv[1], ' ')
is_string = 1;
if ft_split() == NULL => Error
if argc == 2 and the string is empty or only spaces:
treat it as no input: print nothing and return.


3. if we run: a.out "   1   3 4  2 "
same as #2
 */

#include "push_swap.h"

/**
 * @brief Checks whether a character is a whitespace character.
 *
 * Determines if the given character belongs to the standard
 * ASCII whitespace set:
 * space (' '), tab ('\t'), newline ('\n'),
 * vertical tab ('\v'), form feed ('\f'),
 * or carriage return ('\r').
 *
 * @param character The character to evaluate.
 * @return 1 if the character is whitespace, 0 otherwise.
 */
// static int	ft_is_space(char character)
// {
// 	if (character == ' ' || character == '\t'
// 		|| character == '\n' || character == '\v'
// 		|| character == '\f' || character == '\r')
// 		return (1);
// 	return (0);
// }


//checking for empty input: "   " or " \t\n "
/**
 * @brief Checks if a string contains only whitespace characters.
 *
 * Iterates through the given string and verifies that every
 * character is considered whitespace according to ft_is_space().
 * If the string is NULL, it is treated as containing only spaces.
 *
 * @param string The string to evaluate.
 * @return 1 if the string is NULL or contains only whitespace,
 *         0 if at least one non-whitespace character is found.
 */
static int ps_is_all_spaces(char *string)
{
	int	i;

	i = 0;
	if (!string)
		return (1);
	while (string[i] != '\0')
	{
		if (string[i] != ' ')
			return (0);
		i++;
	}
	return (1);
}

/**
 * @brief Frees a NULL-terminated array of strings.
 *
 * Iterates through the given array of strings and frees
 * each allocated string, then frees the array itself.
 *
 * @param tokens A NULL-terminated array of dynamically
 *               allocated strings.
 */
static void ps_free_tokens(char **tokens)
{
	int	i;

	i = 0;
	if (!tokens)
		return ;
	while (tokens[i] != NULL)
	{
		free(tokens[i]);
		i++;
	}
	free(tokens);
}

void	ps_free_args(t_args *args)
{
	if (!args)
		return ;
	if (args->need_to_free && args->tokens)
		ps_free_tokens(args->tokens);
	args->tokens = NULL;
	args->need_to_free = 0;
}

/**
 * @brief Extracts and prepares program arguments for processing.
 *
 * Handles both supported input formats:
 * 
 *  - Multiple arguments (e.g., ./push_swap 1 2 3)
 * 
 *  - Single quoted string (e.g., ./push_swap "1 2 3")
 *
 * If a single string is provided, it is split using ft_split().
 * The function tracks ownership of allocated memory using
 * the need_to_free flag inside the t_args structure.
 *
 * Return values:
 *  - 1  : Success, tokens are ready.
 *  - 0  : No valid input (argc < 2 or only spaces).
 *  - -1 : Error (allocation failure).
 *
 * @param argc Argument count from main.
 * @param argv Argument vector from main.
 * @param arguments Pointer to t_args structure to fill.
 *
 * @return Status code indicating result of processing.
 */
int	ps_get_args(int argc, char **argv, t_args *arguments)
{
	if (!arguments)
		return (-1);
	arguments->tokens = NULL;
	arguments->need_to_free = 0;
	if (argc < 2)
		return (0);
	if (argc == 2)
	{
		if (ps_is_all_spaces(argv[1]))
			return (0);
		arguments->tokens = ft_split(argv[1], ' ');
		arguments->need_to_free = 1;
		if (!arguments->tokens || !arguments->tokens[0])
		{
			ps_free_args(arguments);
			return(-1);
		}
		return (1);
	}
	arguments->tokens = argv + 1;
	arguments->need_to_free = 0;
	return (1);
}

/* 
// //////////////////////////////////////////
//a simple test on getting the tokens:
static void my_print_tokens(char **tokens)
{
	int	i;

	i = 0;
	while (tokens[i])
	{
		ft_putstr_fd(tokens[i], 1);
		ft_putchar_fd('\n', 1);
		i++;
	}
}

// 0: no inputs, nothing to do
// 1: success and tokens are ready to use
// -1 : error (either allocation failed or invalid t_args *arguments (e.g. if NULL))
int	main(int argc, char **argv)
{
	t_args	args;
	int		args_validation;

	args_validation = ps_get_args(argc, argv, &args);
	if (args_validation == 0)
		return (0);
	else if (args_validation == -1)
	{
		ft_putstr_fd("Error\n", 2);
		return (1);
	}
	else
	{
		my_print_tokens(args.tokens);
		ps_free_args(&args);
	}
	return (0);
}
 */