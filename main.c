#include "push_swap.h"

int main(int ac, char **av)
{
    t_stack *stack_a;
    t_stack *stack_b;

    stack_a = NULL;
    stack_b = NULL;
    if (ac < 2)
        return (0);
    if (build_stack(&stack_a, ac, av) == -1)
        return (1);
    if (duble_cates(stack_a) == 1)
    {
        write(2, "Error\n", 6);
        free_stack(&stack_a);
        return (1);
    }
    if (is_sorted(stack_a))
    {
        free_stack(&stack_a);
        return (0);
    }
    sort_small(&stack_a,&stack_b,stack_size(stack_a));
    free_stack(&stack_a);
    free_stack(&stack_b);

    return (0);
}