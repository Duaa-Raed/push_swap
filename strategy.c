#include "push_swap.h"

static void	set_info(t_bench *bench, char *name, char *complexity)
{
	bench->strategy = name;
	bench->complexity = complexity;
}

void	run_sort(t_stack **a, t_stack **b, t_bench *bench, t_opts *opts)
{
	if (opts->mode == MODE_SIMPLE)
	{
		set_info(bench, "Simple", "O(n^2)");
		sort_simple(a, b, bench);
	}
	else if (opts->mode == MODE_MEDIUM)
	{
		set_info(bench, "Medium", "O(n√n)");
		sort_medium(a, b, bench);
	}
	else if (opts->mode == MODE_COMPLEX)
	{
		set_info(bench, "Complex", "O(n log n)");
		sort_complex(a, b, bench);
	}
	else
		sort_adaptive(a, b, bench);
}