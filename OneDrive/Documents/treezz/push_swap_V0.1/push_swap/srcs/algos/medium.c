
#include "../../push_swap.h"

static int	ft_sqrt(int n)
{
	int	i;

	i = 1;
	while (i * i <= n)
		i++;
	return (i - 1);
}

static int	get_largest(t_data *d)
{
	int		position;
	int		largest;
	int		i;
	t_node	*current;

	position = 0;
	current = d->b.head;
	largest = current->rank;
	i = 0;
	while (i < d->b.size)
	{
		if (current->rank > largest)
		{
			largest = current->rank;
			position = i;
		}
		current = current->next;
		i++;
	}
	return (position);
}

static void	empty_a(t_data *d)
{
	int	pushed;
	int	chunk;

	pushed = 0;
	chunk = ft_sqrt(d->a.size) * 14 / 10;
	while (d->a.size > 0)
	{
		if (d->a.head->rank < pushed)
		{
			pb(d);
			rb(d);
			pushed++;
		}
		else if (d->a.head->rank < pushed + chunk)
		{
			pb(d);
			pushed++;
		}
		else
			ra(d);
	}
}

void	medium_sort(t_data *d)
{
	empty_a(d);
	while (d->b.size)
	{
		bring_btop(d, get_largest(d));
		pa(d);
	}
}
