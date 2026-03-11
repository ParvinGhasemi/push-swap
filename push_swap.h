/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pamohamm <pamohamm@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 21:27:35 by pamohamm          #+#    #+#             */
/*   Updated: 2026/03/11 06:13:51 by pamohamm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <stdlib.h>  // for exit(int status) --> we can check exit code with:
					 //	echo $?
# include <unistd.h>

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}					t_node;

typedef struct s_stack
{
	t_node	*head;
	t_node	*tail;
	int		size;
}			t_stack;

typedef struct s_args
{
	char	**tokens;
	int		need_to_free;
}			t_args;
 // need_to_free is:
 // 0: points in a way to argv and we shouldn't free them.
 // 1:to see if split was used and needs to be freed. (== input was a string)


/* 		 parse_number.c		 */
void	ps_print_error(void);
int		ps_is_valid_number(char *token);
int		parse_int(char *token, int *value);
int		ps_has_duplicates(int *values, int count);

/* 		args.c 		*/
// static int ps_is_all_spaces(char *string);
int		ps_get_args(int argc, char **argv, t_args *arguments);
// static void ps_free_tokens(char **tokens);
void	ps_free_args(t_args *args);


/* 		stacks.c 		*/
void	ps_initialize_stack(t_stack *stack);
t_node	*ps_create_new_node(int value);
int		ps_append_stack(t_stack *stack, t_node *node);
void	ps_clear_stack(t_stack *stack);


/* 		stack_building.c 		*/
// int	ps_count_tokens(char **tokens);
// int	fill_in_values(int *values, char **tokens, int count);
// int	ps_add_values_to_stack(t_stack *a, int *values, int count);
int	ps_build_stack_a(t_stack *a, char **tokens);


void	ps_assign_index(t_stack *a);


/* 		operations.c 		*/
void	ps_sa(t_stack *a);
void	ps_sb(t_stack *b);
void	ps_ss(t_stack *a, t_stack *b);
void	ps_pa(t_stack *a, t_stack *b);
void	ps_pb(t_stack *a, t_stack *b);
void	ps_ra(t_stack *a);
void	ps_rb(t_stack *b);
void	ps_rr(t_stack *a, t_stack *b);
void	ps_rra(t_stack *a);
void	ps_rrb(t_stack *b);
void	ps_rrr(t_stack *a, t_stack *b);








// int		main(int argc, char **argv);

#endif
