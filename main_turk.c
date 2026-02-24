/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_turk.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sal-omar <sal-omar@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 10:00:00 by sal-omar          #+#    #+#             */
/*   Updated: 2026/02/24 14:41:00 by sal-omar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	min_to_top(t_stack_node **a, t_ops_count *ops)
{
	t_stack_node	*min_node;

	if (!*a)
		return ;
	min_node = find_min(*a);
	current_index(*a);
	prep_for_push(a, min_node, 'a', ops);
}

static void	push_initial_to_b(t_stack_node **a, t_stack_node **b,
								t_ops_count *ops)
{
	int	len;

	len = stack_size(*a);
	if (len > 3)
		pb(a, b, ops);
	len = stack_size(*a);
	if (len > 3)
		pb(a, b, ops);
}

void	turk_sort(t_stack_node **a, t_stack_node **b,
					t_ops_count *ops)
{
	int	len_a;

	if (!*a)
		return ;
	push_initial_to_b(a, b, ops);
	len_a = stack_size(*a);
	while (len_a > 3)
	{
		init_nodes_a(*a, *b);
		move_a_to_b_turk(a, b, ops);
		len_a--;
	}
	sort_three(a, ops);
	while (*b)
	{
		init_nodes_b(*a, *b);
		move_b_to_a_turk(a, b, ops);
	}
	min_to_top(a, ops);
}
