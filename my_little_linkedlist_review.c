
#include <stdio.h>
#include <stdlib.h>

typedef struct s_list
{
    int             content;
    struct s_list   *next;
}   t_list;

int main(void)
{
    t_list  node;
    t_list  *ptr;
    t_list  **dptr;

    node.content = 42;
    node.next = NULL;

    ptr = &node;
    dptr = &ptr;

    printf("Address of node: %p\n", &node);
    printf("ptr (address of node): %p\n", ptr);
    printf("*dptr (same as ptr): %p\n", *dptr);
    printf("dptr (address of ptr): %p\n", dptr);

    printf("node content: %d\n", node.content);
    printf("ptr->content: %d\n", ptr->content);
    printf("(*dptr)->content: %d\n", (*dptr)->content);

    return 0;
}


// // to check exit()
// int	main(void)
// {
// 	exit(55);
// }
// /*
// then if we compile and run: ./a.out
// and then: echo $?
// then we will see exit code: 55
// */