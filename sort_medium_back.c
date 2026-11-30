#include "push_swap.h"

static int	find_max_pos(t_stack *stack_b)
{
	int	max_index;
	int	max_pos;
	int	pos;

	max_index = stack_b->index;
	max_pos = 0;
	pos = 0;
	while (stack_b)
	{
		if (stack_b->index > max_index)
		{
			max_index = stack_b->index;
			max_pos = pos;
		}
		pos++;
		stack_b = stack_b->next;
	}
	return (max_pos);
}

static void	move_max_to_top(t_stack **stack_b, t_bench *bench)
{
	int	max_pos;
	int	size;

	max_pos = find_max_pos(*stack_b);
	size = stack_size(*stack_b);
	if (max_pos <= size / 2)
	{
		while (max_pos > 0)
		{
			rb(stack_b, bench);
			max_pos--;
		}
	}
	else
	{
		while (max_pos < size)
		{
			rrb(stack_b, bench);
			max_pos++;
		}
	}
}

void	push_back_to_a(t_stack **a, t_stack **b, t_bench *bench)
{
	while (*b)
	{
		move_max_to_top(b, bench);
		pa(a, b, bench);
	}
}