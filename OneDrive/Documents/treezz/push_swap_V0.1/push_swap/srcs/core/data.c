
#include "../../push_swap.h"

void	init_data(t_data *d)
{
	int	i;

	init_stack(&d->a);
	init_stack(&d->b);
	d->benchmode = 0;
	d->initdisorder = 0.0;
	d->strategy = "adaptive";
	i = 0;
	while (i < 11)
		d->bench.count[i++] = 0;
}

void	free_data(t_data *d)
{
	free_stack(&d->a);
	free_stack(&d->b);
}
