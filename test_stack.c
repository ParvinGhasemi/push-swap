#include "push_swap.h"


// helper to test the prints:
#include <stdio.h>

static void debug_stack(t_stack *s)
{
    t_node *cur;

    printf("STACK size=%d head=%p tail=%p\n", s->size, (void *)s->head, (void *)s->tail);
    cur = s->head;
    while (cur)
    {
        printf(" node=%p value=%d next=%p\n",
            (void *)cur, cur->value, (void *)cur->next);
        cur = cur->next;
    }
}



static void ps_print_stack(t_stack *stack)
{
	t_node	*current;
	
	current = stack->head;
	while (current != NULL)
	{
		ft_putnbr_fd(current->value, 1);
		ft_putchar_fd('\n', 1);
		current = current->next;
	}
}

int	main(void)
{
	t_stack	a;

	ps_initialize_stack(&a);
	debug_stack(&a);
	ps_append_stack(&a, ps_create_new_node(3));
	debug_stack(&a);
	ps_append_stack(&a, ps_create_new_node(1));
	debug_stack(&a);
	ps_append_stack(&a, ps_create_new_node(5));
	debug_stack(&a);
	ps_print_stack(&a);
	debug_stack(&a);
	ps_clear_stack(&a);
	debug_stack(&a);
}

// to get more data on the segfault:
// compile with this:
// cc -Wall -Wextra -Werror -g -fsanitize=address {files}.c
