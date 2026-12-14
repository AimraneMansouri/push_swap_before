
#include "../../push_swap.h"

int	rotate(t_stack *s)
{
	if (s->size < 2)
		return (0);
	s->head = s->head->next;
	return (1);
}
