
#include "../../push_swap.h"

static void	adaptive_sort(t_data *d)
{
	if (d->initdisorder < 0.2)
		simple_sort(d);
	else if (d->initdisorder < 0.5)
		medium_sort(d);
	else
		complex_sort(d);
}

static void	get_strategy(t_data *d)
{
	if (!ft_strcmp(d->strategy, "simple"))
		simple_sort(d);
	else if (!ft_strcmp(d->strategy, "medium"))
		medium_sort(d);
	else if (!ft_strcmp(d->strategy, "complex"))
		complex_sort(d);
	else
		adaptive_sort(d);
}

void	sort_stack(t_data *d)
{
	if (d->a.size <= 1 || is_sorted(&d->a))
		return ;
	if (d->a.size == 2)
		sa(d);
	else if (d->a.size == 3)
		sort_three(d);
	else if (d->a.size == 4)
		sort_four(d);
	else if (d->a.size == 5)
		sort_five(d);
	else
		get_strategy(d);
}
