
#include "../../push_swap.h"

void	sort_three(t_data *d)
{
	int	x;
	int	y;
	int	z;

	x = d->a.head->rank;
	y = d->a.head->next->rank;
	z = d->a.head->prev->rank;
	if (x < y && x < z && y > z)
	{
		sa(d);
		ra(d);
	}
	else if (x > y && x < z)
		sa(d);
	else if (x < y && y > z)
		rra(d);
	else if (x > y && y < z)
		ra(d);
	else if (x > y && y > z)
	{
		sa(d);
		rra(d);
	}
}

void	sort_four(t_data *d)
{
	bring_atop(d, rank_position(&d->a, 0));
	pb(d);
	sort_three(d);
	pa(d);
}

void	sort_five(t_data *d)
{
	bring_atop(d, rank_position(&d->a, 0));
	pb(d);
	bring_atop(d, rank_position(&d->a, 1));
	pb(d);
	sort_three(d);
	pa(d);
	pa(d);
}
