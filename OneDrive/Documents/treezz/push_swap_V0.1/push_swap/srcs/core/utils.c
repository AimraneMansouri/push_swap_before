
#include "../../push_swap.h"

int	is_sorted(t_stack *s)
{
	int		i;
	t_node	*head;

	i = 0;
	head = s->head;
	while (i < s->size - 1)
	{
		if (head->val > head->next->val)
			return (0);
		head = head->next;
		i++;
	}
	return (1);
}

void	assign_rank(t_stack *s)
{
	t_node	*outer;
	t_node	*inner;
	int		count;
	int		i;
	int		j;

	i = 0;
	outer = s->head;
	while (i < s->size)
	{
		j = 0;
		count = 0;
		inner = s->head;
		while (j < s->size)
		{
			if (inner->val < outer->val)
				count++;
			inner = inner->next;
			j++;
		}
		outer->rank = count;
		outer = outer->next;
		i++;
	}
}
