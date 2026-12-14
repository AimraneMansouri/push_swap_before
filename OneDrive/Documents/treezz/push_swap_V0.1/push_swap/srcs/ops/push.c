
#include "../../push_swap.h"

int	push(t_stack *from, t_stack *to)
{
	t_node	*popped;

	popped = pop_top(from);
	if (!popped)
		return (0);
	push_top(to, popped);
	return (1);
}
