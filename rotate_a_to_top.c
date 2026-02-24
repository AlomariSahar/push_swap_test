/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_a_to_top.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sal-omar <sal-omar@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 12:17:35 by sal-omar          #+#    #+#             */
/*   Updated: 2026/02/24 14:48:00 by sal-omar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate_a_to_top(t_stack_node **a, int min_index,
						t_ops_count *ops)
{
	int	size;
	int	pos;

	size = stack_size(*a);
	pos = find_position(*a, min_index);
	if (pos == -1)
		return ;
	if (pos <= size / 2)
	{
		while ((*a)->index != min_index)
			ra(a, ops);
	}
	else
	{
		while ((*a)->index != min_index)
			rra(a, ops);
	}
}

int	find_min_index(t_stack_node *a)
{
	int	min_idx;

	min_idx = INT_MAX;
	while (a)
	{
		if (a->index < min_idx)
			min_idx = a->index;
		a = a->next;
	}
	return (min_idx);
}

int	find_position(t_stack_node *a, int min_index)
{
	int	pos;

	pos = 0;
	while (a)
	{
		if (a->index == min_index)
			return (pos);
		pos++;
		a = a->next;
	}
	return (-1);
}
