
#include "../../push_swap.h"

static void	radix_pass(t_data *d, int bit)
{
	int	i;
	int	size;

	i = 0;
	size = d->a.size;
	while (i < size)
	{
		if ((d->a.head->rank >> bit) & 1)
			ra(d);
		else
			pb(d);
		i++;
	}
	while (d->b.size)
		pa(d);
}

void	complex_sort(t_data *d)
{
	int	bit;
	int	max_bits;

	max_bits = 0;
	while (((d->a.size - 1) >> max_bits) != 0)
		max_bits++;
	bit = 0;
	while (bit < max_bits && !is_sorted(&d->a))
	{
		radix_pass(d, bit);
		bit++;
	}
}
