
#include "../../push_swap.h"

t_node	*new_node(int val, int rank)
{
	t_node	*new;

	new = malloc(sizeof(t_node));
	if (!new)
		return (NULL);
	new->val = val;
	new->rank = rank;
	new->next = new;
	new->prev = new;
	return (new);
}

void	init_stack(t_stack *stack)
{
	if (!stack)
		return ;
	stack->head = NULL;
	stack->size = 0;
}

t_node	*pop_top(t_stack *stack)
{
	t_node	*popped;
	t_node	*tail;
	t_node	*first;

	if (!stack || !stack->head)
		return (NULL);
	popped = stack->head;
	if (stack->size == 1)
		stack->head = NULL;
	else
	{
		tail = stack->head->prev;
		first = stack->head->next;
		stack->head = first;
		stack->head->prev = tail;
		tail->next = stack->head;
	}
	popped->next = popped;
	popped->prev = popped;
	stack->size--;
	return (popped);
}

int	add_bottom(t_stack *stack, t_node *node)
{
	t_node	*tail;

	if (!stack || !node)
		return (0);
	if (!stack->head)
	{
		stack->head = node;
		node->next = node;
		node->prev = node;
	}
	else
	{
		tail = stack->head->prev;
		stack->head->prev = node;
		node->next = stack->head;
		node->prev = tail;
		tail->next = node;
	}
	stack->size++;
	return (1);
}

int	push_top(t_stack *stack, t_node *new)
{
	if (!add_bottom(stack, new))
		return (0);
	stack->head = new;
	return (1);
}
