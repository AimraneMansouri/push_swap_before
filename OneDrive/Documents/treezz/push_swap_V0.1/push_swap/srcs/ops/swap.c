
#include "../../push_swap.h"

int	swap(t_stack *s)
{
	int	rank;
	int	val;

	if (s->size < 2)
		return (0);
	rank = s->head->rank;
	val = s->head->val;
	s->head->rank = s->head->next->rank;
	s->head->val = s->head->next->val;
	s->head->next->rank = rank;
	s->head->next->val = val;
	return (1);
}
