#include "push_swap.h"

static void	sort_three(t_stack **a, t_bench *bench)
{
	int	x;
	int	y;
	int	z;

	x = (*a)->value;
	y = (*a)->next->value;
	z = (*a)->next->next->value;
	if (x > y && y < z && x < z)
		sa(a, bench);
	else if (x > y && y > z)
	{
		sa(a, bench);
		rra(a, bench);
	}
	else if (x > y && y < z && x > z)
		ra(a, bench);
	else if (x < y && y > z && x < z)
	{
		sa(a, bench);
		ra(a, bench);
	}
	else
		rra(a, bench);
}

int	sort_small(t_stack **a, t_bench *bench)
{
	int	size;

	size = stack_size(*a);
	if (size < 2 || size > 3 || is_sorted(*a))
		return (0);
	if (size == 2)
		sa(a, bench);
	else
		sort_three(a, bench);
	return (1);
}