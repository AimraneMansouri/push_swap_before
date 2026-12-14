
#include "../../push_swap.h"

int	rev_rotate(t_stack *s)
{
	if (s->size < 2)
		return (0);
	s->head = s->head->prev;
	return (1);
}
