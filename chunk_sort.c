/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sal-omar <sal-omar@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 12:30:12 by sal-omar          #+#    #+#             */
/*   Updated: 2026/02/24 14:44:00 by sal-omar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <math.h>

bool	has_chunk_element(t_stack_node *a, int start, int end)
{
	while (a)
	{
		if (a->index >= start && a->index <= end)
			return (true);
		a = a->next;
	}
	return (false);
}

void	chunk_sort(t_stack_node **a, t_stack_node **b,
					t_ops_count *ops)
{
	int	chunk_size;
	int	chunk_count;
	int	start;
	int	end;

	chunk_size = (int)sqrt(stack_size(*a));
	chunk_count = (stack_size(*a) + chunk_size - 1) / chunk_size;
	start = 0;
	while (chunk_count-- > 0)
	{
		end = start + chunk_size - 1;
		while (has_chunk_element(*a, start, end))
		{
			if ((*a)->index >= start && (*a)->index <= end)
				pb(a, b, ops);
			else
				ra(a, ops);
		}
		start = end + 1;
	}
}

int	find_max_position(t_stack_node *b)
{
	int	max;
	int	pos;
	int	i;

	if (!b)
		return (-1);
	max = INT_MIN;
	i = 0;
	pos = 0;
	while (b)
	{
		if (b->index > max)
		{
			max = b->index;
			pos = i;
		}
		i++;
		b = b->next;
	}
	return (pos);
}

void	move_b_to_a(t_stack_node **a, t_stack_node **b,
					t_ops_count *ops)
{
	int	size;
	int	pos;

	while (*b)
	{
		size = stack_size(*b);
		pos = find_max_position(*b);
		if (pos <= size / 2)
		{
			while (pos-- > 0)
				rb(b, ops);
		}
		else
		{
			pos = size - pos;
			while (pos-- > 0)
				rrb(b, ops);
		}
		pa(a, b, ops);
	}
}
