
#include "checker_bonus.h"

static int	apply_swap_push(t_data *d, char *op)
{
	if (!ft_strcmp(op, "sa"))
		swap(&d->a);
	else if (!ft_strcmp(op, "sb"))
		swap(&d->b);
	else if (!ft_strcmp(op, "ss"))
	{
		swap(&d->a);
		swap(&d->b);
	}
	else if (!ft_strcmp(op, "pa"))
		push(&d->b, &d->a);
	else if (!ft_strcmp(op, "pb"))
		push(&d->a, &d->b);
	else
		return (0);
	return (1);
}

static int	apply_rotate(t_data *d, char *op)
{
	if (!ft_strcmp(op, "ra"))
		rotate(&d->a);
	else if (!ft_strcmp(op, "rb"))
		rotate(&d->b);
	else if (!ft_strcmp(op, "rr"))
	{
		rotate(&d->a);
		rotate(&d->b);
	}
	else if (!ft_strcmp(op, "rra"))
		rev_rotate(&d->a);
	else if (!ft_strcmp(op, "rrb"))
		rev_rotate(&d->b);
	else if (!ft_strcmp(op, "rrr"))
	{
		rev_rotate(&d->a);
		rev_rotate(&d->b);
	}
	else
		return (0);
	return (1);
}

int	apply_op(t_data *d, char *op)
{
	if (apply_swap_push(d, op))
		return (1);
	return (apply_rotate(d, op));
}
