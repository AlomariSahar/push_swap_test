/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   insertion_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sal-omar <sal-omar@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 10:00:00 by sal-omar          #+#    #+#             */
/*   Updated: 2026/02/24 14:47:00 by sal-omar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	insertion_sort(t_stack_node **a, t_stack_node **b,
						t_ops_count *ops)
{
	int				len_a;
	t_stack_node	*highest;

	if (!*a)
		return ;
	len_a = stack_size(*a);
	if (len_a > 3)
	{
		pb(a, b, ops);
		pb(a, b, ops);
	}
	while (*a)
	{
		set_target_a(*a, *b);
		current_index(*b);
		prep_for_push(b, (*a)->target_node, 'b', ops);
		pb(a, b, ops);
	}
	current_index(*b);
	highest = find_highest(*b);
	prep_for_push(b, highest, 'b', ops);
	while (*b)
		pa(a, b, ops);
}
