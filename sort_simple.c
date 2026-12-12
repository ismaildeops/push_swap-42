#include "push_swap.h"

static int	min_position(t_stack *stack)
{
    int min;
    int pos;
    int i = 0;
    int j;
    t_stack *next;
    while(stack)
    {
        next = stack->next;
        while(next)
        {
            j = i + 1;
            if(stack->value > next->value)
            {
                min = next->value;
                pos = j;
            }
            next = next->next;
        }
        stack = stack->next;
        i++;
    }
    return pos;
}
static void	bring_to_top(t_stack **a, int pos)
{
    int i = 0;
    while(i < pos)
    {
        ra(a);
        i++;
    }
}

void sort_simple(t_stack **stack_a, t_stack **stack_b)
{
    int pos = 0;
    while(is_sorted(*stack_a) != 1)
    {
        pos = min_position(*stack_a);
        bring_to_top(stack_a, pos);
        pb(stack_a ,stack_b);
    }
    while(*stack_b)
    {
        pa(stack_a ,stack_b);
    }
}