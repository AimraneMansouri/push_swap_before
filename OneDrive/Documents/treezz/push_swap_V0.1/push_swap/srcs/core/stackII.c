
#include "../../push_swap.h"

void	free_stack(t_stack *stack)
{
	t_node	*detached;

	while (stack->size > 0)
	{
		detached = pop_top(stack);
		free(detached);
	}
}

int	rank_position(t_stack *s, int rank)
{
	t_node	*cur;
	int		i;

	cur = s->head;
	i = 0;
	while (i < s->size && cur->rank != rank)
	{
		cur = cur->next;
		i++;
	}
	return (i);
}

void	bring_atop(t_data *d, int position)
{
	int	moves;

	if (position <= d->a.size / 2)
	{
		while (position-- > 0)
			ra(d);
	}
	else
	{
		moves = d->a.size - position;
		while (moves-- > 0)
			rra(d);
	}
}

void	bring_btop(t_data *d, int position)
{
	int	moves;

	if (position <= d->b.size / 2)
	{
		while (position-- > 0)
			rb(d);
	}
	else
	{
		moves = d->b.size - position;
		while (moves-- > 0)
			rrb(d);
	}
}
