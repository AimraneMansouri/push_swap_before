
#include "../../push_swap.h"

static int	get_smallest(t_data *d)
{
	int		position;
	int		smallest;
	int		i;
	t_node	*current;

	position = 0;
	current = d->a.head;
	smallest = current->rank;
	i = 0;
	while (i < d->a.size)
	{
		if (current->rank < smallest)
		{
			smallest = current->rank;
			position = i;
		}
		current = current->next;
		i++;
	}
	return (position);
}

void	simple_sort(t_data *d)
{
	while (d->a.size > 3)
	{
		bring_atop(d, get_smallest(d));
		pb(d);
	}
	sort_three(d);
	while (d->b.size)
		pa(d);
}
