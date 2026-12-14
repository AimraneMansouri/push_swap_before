
#include "../../push_swap.h"

void	sa(t_data *d)
{
	if (swap(&d->a))
	{
		write(1, "sa\n", 3);
		d->bench.count[SA]++;
	}
}

void	sb(t_data *d)
{
	if (swap(&d->b))
	{
		write(1, "sb\n", 3);
		d->bench.count[SB]++;
	}
}

void	ss(t_data *d)
{
	if (swap(&d->a) | swap(&d->b))
	{
		write(1, "ss\n", 3);
		d->bench.count[SS]++;
	}
}
