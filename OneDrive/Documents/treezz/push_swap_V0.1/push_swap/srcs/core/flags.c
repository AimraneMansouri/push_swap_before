
#include "../../push_swap.h"

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

static int	is_strategy(char *s)
{
	return (!ft_strcmp(s, "--simple") || !ft_strcmp(s, "--medium")
		|| !ft_strcmp(s, "--complex") || !ft_strcmp(s, "--adaptive"));
}

int	is_flag(char *s)
{
	return (!ft_strcmp(s, "--bench") || is_strategy(s));
}

int	strategy_check(t_data *d, int ac, char **av)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (++i < ac)
	{
		if (!ft_strcmp(av[i], "--bench"))
			d->benchmode++;
		else if (is_strategy(av[i]))
		{
			d->strategy = av[i] + 2;
			count++;
		}
	}
	return (count <= 1 && d->benchmode <= 1);
}
