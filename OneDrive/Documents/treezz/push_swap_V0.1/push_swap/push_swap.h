
#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include "srcs/core/printfPovedeniyeFunktsii/ft_printf.h"

typedef struct s_node
{
	int				val;
	int				rank;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
	t_node	*head;
	int		size;
}	t_stack;

typedef enum e_operation
{
	SA,
	SB,
	SS,
	PA,
	PB,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR
}	t_operation;

typedef struct s_bench
{
	int	count[11];
}	t_bench;

typedef struct s_data
{
	t_stack	a;
	t_stack	b;
	t_bench	bench;
	char	*strategy;
	int		benchmode;
	double	initdisorder;
}	t_data;

/* core/stackI.c */
t_node	*new_node(int val, int rank);
void	init_stack(t_stack *stack);
t_node	*pop_top(t_stack *stack);
int		add_bottom(t_stack *stack, t_node *node);
int		push_top(t_stack *stack, t_node *new);
/* core/stackII.c */
void	free_stack(t_stack *stack);
int		rank_position(t_stack *s, int rank);
void	bring_atop(t_data *d, int position);
void	bring_btop(t_data *d, int position);
/* core/data.c */
void	init_data(t_data *d);
void	free_data(t_data *d);
/* core/flags.c */
int		ft_strcmp(char *s1, char *s2);
int		is_flag(char *s);
int		strategy_check(t_data *d, int ac, char **av);
/* core/parse.c */
int		parse_number(char *s, int *val, int *idx);
int		parse_string(t_data *d, char *s);
int		has_dup(int val, t_stack *stack);
int		parse_args(t_data *d, int ac, char **av);
/* core/utils.c */
int		is_sorted(t_stack *s);
void	assign_rank(t_stack *s);
/* core/disorder.c */
double	disorder(t_stack *a);
/* core/bench.c */
char	*get_complexity(t_data *d);
void	print_bench(t_data *d);
/* ops: raw moves (no output) */
int		swap(t_stack *s);
int		push(t_stack *from, t_stack *to);
int		rotate(t_stack *s);
int		rev_rotate(t_stack *s);
/* ops: instructions (print + count) */
void	sa(t_data *d);
void	sb(t_data *d);
void	ss(t_data *d);
void	pa(t_data *d);
void	pb(t_data *d);
void	ra(t_data *d);
void	rb(t_data *d);
void	rr(t_data *d);
void	rra(t_data *d);
void	rrb(t_data *d);
void	rrr(t_data *d);
/* algos */
void	sort_three(t_data *d);
void	sort_four(t_data *d);
void	sort_five(t_data *d);
void	simple_sort(t_data *d);
void	medium_sort(t_data *d);
void	complex_sort(t_data *d);
void	sort_stack(t_data *d);

#endif
