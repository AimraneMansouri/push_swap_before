
#include "../../push_swap.h"

void	pa(t_data *d)
{
	if (push(&d->b, &d->a))
	{
		write(1, "pa\n", 3);
		d->bench.count[PA]++;
	}
}

void	pb(t_data *d)
{
	if (push(&d->a, &d->b))
	{
		write(1, "pb\n", 3);
		d->bench.count[PB]++;
	}
}
