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


//is_sorted