/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_min_sort.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sal-omar <sal-omar@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 11:56:51 by sal-omar          #+#    #+#             */
/*   Updated: 2026/02/24 14:49:00 by sal-omar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	simple_min_sort(t_stack_node **a, t_stack_node **b,
						t_ops_count *ops)
{
	int	min_index;

	while (*a)
	{
		min_index = find_min_index(*a);
		rotate_a_to_top(a, min_index, ops);
		pb(a, b, ops);
	}
	while (*b)
	{
		pa(a, b, ops);
	}
}
