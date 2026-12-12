#include "push_swap.h"
#include <stdio.h>

int main(int ac, char **av)
{
    t_stack *stack_a = NULL;
    t_stack *stack_b = NULL;
    // double d;
    build_stack(&stack_a, ac, av);

	if (duble_cates(stack_a) == 1)
    {
        write(2,"Error\n",6);
        return (-1);
    }
    // stack_b = NULL;
    // d = disorder(stack_a);
    //check if stack is sorted then, choose the right algorithm using flags, simple / medium / complex , or adptive
    // free stack a and b
    sort_simple(&stack_a, &stack_b);
    return (0);
}
