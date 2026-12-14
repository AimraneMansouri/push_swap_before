
#include "../../push_swap.h"

char	*get_complexity(t_data *d)
{
	if (!ft_strcmp(d->strategy, "simple"))
		return ("O(n^2)");
	else if (!ft_strcmp(d->strategy, "medium"))
		return ("O(n*sqrt(n))");
	else if (!ft_strcmp(d->strategy, "complex"))
		return ("O(n log n)");
	if (d->initdisorder < 0.2)
		return ("O(n^2)");
	else if (d->initdisorder < 0.5)
		return ("O(n*sqrt(n))");
	return ("O(n log n)");
}

void	print_bench(t_data *d)
{
	int	i;
	int	total;
	int	*c;

	i = 0;
	total = 0;
	while (i < 11)
		total += d->bench.count[i++];
	c = d->bench.count;
	ft_printf(2, "[bench] disorder:  %f%%\n", d->initdisorder * 100);
	ft_printf(2, "[bench] strategy:  %s / %s\n", d->strategy,
		get_complexity(d));
	ft_printf(2, "[bench] total_ops:  %d\n", total);
	ft_printf(2, "[bench] sa:  %d  sb:  %d  ss:  %d", c[SA], c[SB], c[SS]);
	ft_printf(2, "  pa:  %d  pb:  %d\n", c[PA], c[PB]);
	ft_printf(2, "[bench] ra:  %d  rb:  %d  rr:  %d", c[RA], c[RB], c[RR]);
	ft_printf(2, "  rra:  %d  rrb:  %d  rrr:  %d\n", c[RRA], c[RRB], c[RRR]);
}
