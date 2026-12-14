
#include "push_swap.h"

int	main(int ac, char **av)
{
	t_data	d;

	if (ac < 2)
		return (0);
	init_data(&d);
	if (!strategy_check(&d, ac, av) || !parse_args(&d, ac, av))
	{
		write(2, "Error\n", 6);
		free_data(&d);
		return (1);
	}
	if (d.a.size == 0)
		return (0);
	d.initdisorder = disorder(&d.a);
	assign_rank(&d.a);
	sort_stack(&d);
	if (d.benchmode)
		print_bench(&d);
	free_data(&d);
	return (0);
}
