
#include "../../push_swap.h"

void	rra(t_data *d)
{
	if (rev_rotate(&d->a))
	{
		write(1, "rra\n", 4);
		d->bench.count[RRA]++;
	}
}

void	rrb(t_data *d)
{
	if (rev_rotate(&d->b))
	{
		write(1, "rrb\n", 4);
		d->bench.count[RRB]++;
	}
}

void	rrr(t_data *d)
{
	if (rev_rotate(&d->a) | rev_rotate(&d->b))
	{
		write(1, "rrr\n", 4);
		d->bench.count[RRR]++;
	}
}
