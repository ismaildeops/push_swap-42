#include "push_swap.h"

int position_of_max_rank(t_stack *stack)
{
    int max;
    int pos;
    int max_pos;

    max = stack->index;
    pos = 0;
    max_pos = 0;
    while (stack)
    {
        if (stack->index > max)
        {
            max = stack->index;
            max_pos = pos;
        }
        stack = stack->next;
        pos++;
    }
    return (max_pos);
}

static int chunk_size(int total_size)
{
    int i;

    i = 0;
    while ((i + 1) * (i + 1) <= total_size)
        i++;
    return (i);
}

static int get_target_count(int total_size, int current_chunk, int size)
{
    int remaining;

    remaining = total_size - (current_chunk * size);
    if (remaining > size)
        return (size);
    return (remaining);
}

static void push_chunks(t_stack **stack_a, t_stack **stack_b)
{
    int total_size;
    int size_of_chunk;
    int current_chunk;
    int pushed;
    int target;

    total_size = stack_size(*stack_a);
    if (total_size == 0)
        return ;
    size_of_chunk = chunk_size(total_size);
    current_chunk = 0;
    pushed = 0;
    target = get_target_count(total_size, current_chunk, size_of_chunk);
    while (*stack_a)
    {
        if ((*stack_a)->index / size_of_chunk == current_chunk)
        {
            pb(stack_a, stack_b);
            pushed++;
            if (pushed == target)
            {
                current_chunk++;
                pushed = 0;
                target = get_target_count(total_size, current_chunk, size_of_chunk);
            }
        }
        else
            ra(stack_a);
    }
}

static void push_max_in_b(t_stack **stack_a, t_stack **stack_b)
{
    while (*stack_b)
    {
        int pos = position_of_max_rank(*stack_b);
        int size = stack_size(*stack_b);
        int i = 0;

        if (pos <= size / 2)
        {
            while (i < pos)
            {
                rb(stack_b);
                i++;
            }
        }
        else
        {
            while (i < size - pos)
            {
                rrb(stack_b);
                i++;
            }
        }
        pa(stack_a, stack_b);
    }
}


void sort_medium(t_stack **stack_a, t_stack **stack_b)
{
    push_chunks(stack_a, stack_b);
    push_max_in_b(stack_a, stack_b);
}