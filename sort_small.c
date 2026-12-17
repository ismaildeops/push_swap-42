#include "push_swap.h"

void sort_two(t_stack **a)
{
	sa(a);
}

void	sort_three(t_stack **a)
{
	if ((*a)->value < (*a)->next->value
		&& (*a)->value < (*a)->next->next->value
		&& (*a)->next->value > (*a)->next->next->value)
	{
		sa(a);
		ra(a);
	}
	else if ((*a)->value > (*a)->next->value
		&& (*a)->value > (*a)->next->next->value
		&& (*a)->next->value > (*a)->next->next->value)
	{
		sa(a);
		rra(a);
	}
	else if ((*a)->value < (*a)->next->value
		&& (*a)->value > (*a)->next->next->value
		&& (*a)->next->value > (*a)->next->next->value)
		rra(a);
	else if ((*a)->value > (*a)->next->value
		&& (*a)->value < (*a)->next->next->value
		&& (*a)->next->value < (*a)->next->next->value)
		sa(a);
	else if ((*a)->value > (*a)->next->value
		&& (*a)->value > (*a)->next->next->value
		&& (*a)->next->value < (*a)->next->next->value)
		ra(a);
}

void	push_min(t_stack **a, t_stack **b, int size)
{
	int		min;
	int		pos;
	int		i;
	t_stack	*tmp;

	min = (*a)->value;
	pos = 0;
	i = 0;
	tmp = *a;
	while (tmp)
	{
		if (tmp->value < min)
		{
			min = tmp->value;
			pos = i;
		}
		tmp = tmp->next;
		i++;
	}
	if (pos <= size / 2)
		while (pos-- > 0)
			ra(a);
	else
		while (pos++ < size)
			rra(a);
	pb(a, b);
}

void sort_four(t_stack **a, t_stack **b)
{
	push_min(a,b,4);
	sort_three(a);
	pa(a,b);
}

void sort_five(t_stack **a, t_stack **b)
{
	push_min(a,b,5);
	push_min(a,b,4);
	sort_three(a);
	pa(a,b);
	pa(a,b);
}

void	sort_small(t_stack **a, t_stack **b, int size)
{
	if (size == 2)
		sort_two(a);
	else if (size == 3)
		sort_three(a);
	else if (size == 4)
		sort_four(a, b);
	else if (size == 5)
		sort_five(a, b);
}