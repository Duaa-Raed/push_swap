#include "push_swap.h"

void	rra(t_stack **a, t_bench *bench)
{
	if (!rev_rotate_top(a))
		return ;
	bench->count[8]++;
	write(1, "rra\n", 4);
}

void	rrb(t_stack **b, t_bench *bench)
{
	if (!rev_rotate_top(b))
		return ;
	bench->count[9]++;
	write(1, "rrb\n", 4);
}

void	rrr(t_stack **a, t_stack **b, t_bench *bench)
{
	int	moved_a;
	int	moved_b;

	moved_a = rev_rotate_top(a);
	moved_b = rev_rotate_top(b);
	if (!moved_a && !moved_b)
		return ;
	bench->count[10]++;
	write(1, "rrr\n", 4);
}