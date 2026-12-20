#include "push_swap.h"

void assign_index(t_stack *stack_a)
{
    t_stack *first;
    t_stack *second;
    first = stack_a;
    int count;
    while (first)
    {
        count = 0;
        second = stack_a;
        while (second)
        {
            if (second->value < first->value)
                count++;
            first->index = count;
            second = second->next;
        }
        first = first->next;
    }
}

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

int is_sorted(t_stack *stack_a)
{
    t_stack *next;
    while(stack_a)
    {
        next = stack_a->next;
        while(next)
        {
            if(stack_a->value < next->value)
                next = next->next;
            else
                return 0;
        }
        stack_a = stack_a->next;
    }

    return 1;
}

int stack_size(t_stack *stack)
{
	int size = 0;
	while(stack)
	{
		stack = stack->next;
		size++;
	}
	return size;
}


void free_stack(t_stack **stack)
{
    t_stack *save;
    while (*stack)
    {   
        save = (*stack)->next;
        free(*stack);
        *stack = save;
    }
}

void free_split(char **args)
{
    int	i;

	i = 0;
	while (args[i])
	{
		free(args[i]);
		i++;
	}
	free(args);
}