
#include "../../push_swap.h"

int	parse_number(char *s, int *val, int *idx)
{
	int		i;
	int		sign;
	long	res;

	i = *idx;
	sign = 1;
	if (s[i] == '-')
		sign = -1;
	if (s[i] == '-' || s[i] == '+')
		i++;
	if (s[i] < '0' || s[i] > '9')
		return (0);
	res = 0;
	while (s[i] >= '0' && s[i] <= '9')
	{
		res = res * 10 + (s[i++] - '0');
		if ((sign == 1 && res > 2147483647L)
			|| (sign == -1 && res > 2147483648L))
			return (0);
	}
	if (s[i] && s[i] != ' ')
		return (0);
	*val = (int)(res * sign);
	*idx = i;
	return (1);
}

int	parse_string(t_data *d, char *s)
{
	int		i;
	int		val;
	int		found;
	t_node	*node;

	i = 0;
	found = 0;
	while (s[i])
	{
		while (s[i] == ' ')
			i++;
		if (!s[i])
			break ;
		if (!parse_number(s, &val, &i))
			return (0);
		found = 1;
		if (has_dup(val, &d->a))
			return (0);
		node = new_node(val, 0);
		if (!node || !add_bottom(&d->a, node))
			return (0);
	}
	return (found);
}

int	has_dup(int val, t_stack *stack)
{
	t_node	*tmp;
	int		i;

	tmp = stack->head;
	i = 0;
	while (i < stack->size)
	{
		if (tmp->val == val)
			return (1);
		tmp = tmp->next;
		i++;
	}
	return (0);
}

int	parse_args(t_data *d, int ac, char **av)
{
	int	i;

	i = 1;
	while (i < ac)
	{
		if (!is_flag(av[i]) && !parse_string(d, av[i]))
			return (0);
		i++;
	}
	return (1);
}
