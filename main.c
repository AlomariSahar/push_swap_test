/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sal-omar <sal-omar@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 10:00:00 by sal-omar          #+#    #+#             */
/*   Updated: 2026/02/24 14:55:00 by sal-omar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	run_sorting(t_stack_node **a, t_stack_node **b,
						t_ops_count *ops, t_flags *flag)
{
	int	size;

	size = stack_size(*a);
	ops->print = true;
	if (flag->strategy == FLAG_SIMPLE)
	{
		if (size == 2)
			sort_2(a, ops);
		else if (size == 3)
			sort_3(a, ops);
		else if (size == 4)
			sort_4(a, b, ops);
		else if (size == 5)
			sort_5(a, b, ops);
		else
			simple_min_sort(a, b, ops);
	}
	else if (flag->strategy == FLAG_MEDIUM)
		medium_sort(a, b, ops);
	else if (flag->strategy == FLAG_COMPLEX)
		radix_sort(a, b, ops);
	else
		adaptive_sort(a, b, ops, flag);
}

static int	cleanup_and_exit(t_stack_node **a, t_stack_node **b, int code)
{
	free_stack(a);
	free_stack(b);
	return (code);
}

int	main(int argc, char **argv)
{
	t_stack_node	*a;
	t_stack_node	*b;
	t_ops_count		ops;
	t_flags			flag;

	a = NULL;
	b = NULL;
	ops = (t_ops_count){0};
	if (argc < 2 || (argc == 2 && !argv[1][0]))
		return (0);
	flag = parse_flag(argc, argv);
	if (argc == 2)
		init_stack_a(&a, ft_split(argv[1]), true);
	else
		init_stack_a(&a, argv + flag.first_number_index, false);
	assign_index(a);
	flag.disorder = compute_disorder(a);
	if (is_sorted(a) && !flag.bench)
		return (cleanup_and_exit(&a, &b, 0));
	run_sorting(&a, &b, &ops, &flag);
	if (flag.bench)
		print_bench(&flag, &ops);
	return (cleanup_and_exit(&a, &b, 0));
}
