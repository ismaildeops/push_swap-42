#include "push_swap.h"

static int	is_flag(char *arg)
{
	return (ft_strcmp(arg, "--simple") == 0
		|| ft_strcmp(arg, "--medium") == 0
		|| ft_strcmp(arg, "--complex") == 0
		|| ft_strcmp(arg, "--adaptive") == 0);
}

static void	sort_stack(t_stack **a, t_stack **b, char *flag)
{
	int	size;

	size = stack_size(*a);
	if (ft_strcmp(flag, "--simple") == 0)
		sort_simple(a, b);
	else if (ft_strcmp(flag, "--medium") == 0)
		sort_medium(a, b);
	else if (ft_strcmp(flag, "--complex") == 0)
		sort_complex(a, b);
	else
		adaptive_sort(a, b);
}

static int	exit_error(t_stack **a)
{
	write(2, "Error\n", 6);
	free_stack(a);
	return (1);
}

int	main(int ac, char **av)
{
	t_stack	*stack_a;
	t_stack	*stack_b;
	int		skip;

	stack_a = NULL;
	stack_b = NULL;
	if (ac < 2)
		return (0);
	skip = is_flag(av[1]);
	if (ac - skip < 2)
		return (0);
	if (build_stack(&stack_a, ac - skip, av + skip) == -1)
		return (1);
	if (duble_cates(stack_a) == 1)
		return (exit_error(&stack_a));
	if (!is_sorted(stack_a))
		sort_stack(&stack_a, &stack_b, av[1]);
	while (stack_a)
	{
		printf("%d", stack_a->value);
		stack_a = stack_a->next;
	}
	free_stack(&stack_a);
	free_stack(&stack_b);
	return (0);
}