#include "push_swap.h"

void	ra(t_stack **a, t_bench *bench)
{
	if (!rotate_top(a))
		return ;
	bench->count[5]++;
	write(1, "ra\n", 3);
}

void	rb(t_stack **b, t_bench *bench)
{
	if (!rotate_top(b))
		return ;
	bench->count[6]++;
	write(1, "rb\n", 3);
}

void	rr(t_stack **a, t_stack **b, t_bench *bench)
{
	int	moved_a;
	int	moved_b;

	moved_a = rotate_top(a);
	moved_b = rotate_top(b);
	if (!moved_a && !moved_b)
		return ;
	bench->count[7]++;
	write(1, "rr\n", 3);
}