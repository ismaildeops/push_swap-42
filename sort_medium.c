#include "push_swap.h"

static int	int_sqrt(int n)
{
	int	k;

	k = 1;
	while ((k + 1) * (k + 1) <= n)
		k++;
	return (k);
}

static int	position_of_max_rank(t_stack *stack)
{
	int	max;
	int	pos;
	int	i;

	if (!stack)
		return (0);
	max = stack->index;
	pos = 0;
	i = 0;
	while (stack)
	{
		if (stack->index > max)
		{
			max = stack->index;
			pos = i;
		}
		i++;
		stack = stack->next;
	}
	return (pos);
}

static int	position_of_min_rank(t_stack *stack)
{
	int	min;
	int	pos;
	int	i;

	if (!stack)
		return (0);
	min = stack->index;
	pos = 0;
	i = 0;
	while (stack)
	{
		if (stack->index < min)
		{
			min = stack->index;
			pos = i;
		}
		i++;
		stack = stack->next;
	}
	return (pos);
}

static int	position_in_range(t_stack *stack, int start, int end)
{
	int	i;

	i = 0;
	while (stack)
	{
		if (stack->index >= start && stack->index <= end)
			return (i);
		i++;
		stack = stack->next;
	}
	return (-1);
}

static void	rotate_a_to_top(t_stack **a, int p)
{
	int	size;
	int	count;

	size = stack_size(*a);
	if (p <= size - p)
	{
		count = p;
		while (count-- > 0)
			ra(a);
	}
	else
	{
		count = size - p;
		while (count-- > 0)
			rra(a);
	}
}

static void	rotate_b_to_top(t_stack **b, int p)
{
	int	size;
	int	count;

	size = stack_size(*b);
	if (p <= size - p)
	{
		count = p;
		while (count-- > 0)
			rb(b);
	}
	else
	{
		count = size - p;
		while (count-- > 0)
			rrb(b);
	}
}

void	sort_medium(t_stack **a, t_stack **b)
{
	int	size;
	int	chunk;
	int	start;
	int	end;
	int	pos;

	size = stack_size(*a);
	chunk = size / int_sqrt(size) + 1;
	start = 0;
	while (*a)
	{
		end = start + chunk - 1;
		pos = position_in_range(*a, start, end);
		while (pos != -1)
		{
			rotate_a_to_top(a, pos);
			pb(a, b);
			pos = position_in_range(*a, start, end);
		}
		start += chunk;
	}
	while (*b)
	{
		pos = position_of_min_rank(*b);
		rotate_b_to_top(b, pos);
		pa(a, b);
	}
}
