
#include "../../push_swap.h"

static long	count_after(t_node *n, int left)
{
	long	count;
	t_node	*other;

	count = 0;
	other = n->next;
	while (left > 0)
	{
		if (n->val > other->val)
			count++;
		other = other->next;
		left--;
	}
	return (count);
}

double	disorder(t_stack *a)
{
	t_node	*cur;
	long	mistakes;
	long	pairs;
	int		i;

	if (a->size < 2)
		return (0.0);
	i = 0;
	pairs = 0;
	mistakes = 0;
	cur = a->head;
	while (i < a->size - 1)
	{
		mistakes += count_after(cur, a->size - 1 - i);
		pairs += a->size - 1 - i;
		cur = cur->next;
		i++;
	}
	return ((double)mistakes / (double)pairs);
}
