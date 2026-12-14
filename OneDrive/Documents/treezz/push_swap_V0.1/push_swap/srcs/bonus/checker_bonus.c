
#include "checker_bonus.h"

static int	error(t_data *d)
{
	write(2, "Error\n", 6);
	free_data(d);
	return (1);
}

static int	read_ops(t_data *d)
{
	char	line[5];
	char	c;
	int		len;

	len = 0;
	while (read(0, &c, 1) == 1)
	{
		if (c == '\n')
		{
			line[len] = '\0';
			if (!apply_op(d, line))
				return (0);
			len = 0;
		}
		else if (len < 4)
			line[len++] = c;
		else
			return (0);
	}
	return (len == 0);
}

int	main(int ac, char **av)
{
	t_data	d;
	int		i;

	if (ac < 2)
		return (0);
	init_data(&d);
	i = 0;
	while (++i < ac)
		if (!parse_string(&d, av[i]))
			return (error(&d));
	if (!read_ops(&d))
		return (error(&d));
	if (d.b.size == 0 && is_sorted(&d.a))
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	free_data(&d);
	return (0);
}
