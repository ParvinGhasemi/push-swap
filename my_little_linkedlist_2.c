#include <stdio.h>
#include <stdlib.h>

typedef struct s_list
{
    int             content;
    struct s_list   *next;
}   t_list;

void change_head_wrong(t_list *lst)
{
    lst = NULL; // does nothing to original
}

void change_head_correct(t_list **lst)
{
    *lst = NULL; // modifies original
}

int main(void)
{
    t_list node;
    t_list *head;

    node.content = 10;
    node.next = NULL;

    head = &node;

    printf("Before wrong: %p\n", head);
    change_head_wrong(head);
    printf("After wrong: %p\n", head);

    printf("Before correct: %p\n", head);
    change_head_correct(&head);
    printf("After correct: %p\n", head);

    return 0;
}
