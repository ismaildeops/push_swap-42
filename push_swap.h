#ifndef PUSH_SWAP
# define PUSH_SWAP

#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>

typedef struct s_stack
{
    int             value;
    int             index;
    struct s_stack  *next;
} t_stack;

double disorder(t_stack *);
int is_sorted(t_stack *stack_a);
void sort_simple(t_stack **stack_a, t_stack **stack_b);
int is_valid(char *str);
int	ft_atoi(const char *nptr);
int swap_stack(t_stack **stack);
int rotate_stack(t_stack **stack);
int reverse_rotate_stack(t_stack **stack);
void assign_index(t_stack *stack_a);//
void sa(t_stack **stack_a);
void ss(t_stack **stack_a, t_stack **stack_b);
void sb(t_stack **stack_b);
void ra(t_stack **stack_a);
void rb(t_stack **stack_b);
void rr(t_stack **stack_a, t_stack **stack_b);
void pa(t_stack **stack_a, t_stack **stack_b);
void pb(t_stack **stack_a, t_stack **stack_b);
void rra(t_stack **stack_a);
void rrb(t_stack **stack_b);
void rrr(t_stack **stack_a, t_stack **stack_b);
int duble_cates(t_stack *head);
int build_stack(t_stack **, int ac, char **av);
int stack_size(t_stack *);
void adaptive_sort(t_stack **stack_a, t_stack **stack_b);
int position_of_max_rank(t_stack *stack_a);
void sort_complex(t_stack **a, t_stack **b);
void sort_three(t_stack **a);
void sort_two(t_stack **a);
void add_back(t_stack **stack, t_stack *new);
void free_stack(t_stack **stack);
void	sort_small(t_stack **a, t_stack **b, int size);
void sort_five(t_stack **a, t_stack **b);
void sort_four(t_stack **a, t_stack **b);
void free_split(char **args);
char	**ft_split(char const *s, char c);
int	ft_strcmp(char *s1, char *s2);
void sort_medium(t_stack **stack_a, t_stack **stack_b);

#endif
