#include "push_swap.h"

int build_stack(t_stack **stack_a, int ac, char **av)
{
    t_stack *new_node;
    t_stack *last;
    int     i;

    *stack_a = NULL;
    i = 1;
    while (i < ac)
    {
        if(is_valid(av[i]) == 1)
        {
            new_node = malloc(sizeof(t_stack));
            if (!new_node)
                return (1);
            new_node->value = ft_atoi(av[i]);
            new_node->index = 0;
            new_node->next = NULL;
            if(*stack_a == NULL)
                *stack_a = new_node;
            else
                last->next = new_node;
            last = new_node;
            i++;
        }
        else
        {
            write(2,"Error\n",6);
            return (-1);
        }
    }

	return 1;
}
