/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sal-omar <sal-omar@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/22 11:32:56 by sal-omar          #+#    #+#             */
/*   Updated: 2026/02/24 13:22:01 by sal-omar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive_sort(t_stack_node **a, t_stack_node **b,
					t_ops_count *ops, t_flags *flag)
{
	double	disorder;

	disorder = flag->disorder;
	if (disorder <= 0.2)
	{
		flag->complexity = "O(n^2)";
		insertion_sort(a, b, ops);
	}
	else if (disorder > 0.2 && disorder <= 0.5)
	{
		flag->complexity = "O(n√n)";
		medium_sort(a, b, ops);
	}
	else
	{
		flag->complexity = "O(n^2)";
		turk_sort(a, b, ops);
	}
}
