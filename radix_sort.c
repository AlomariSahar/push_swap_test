/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sal-omar <sal-omar@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 12:59:40 by sal-omar          #+#    #+#             */
/*   Updated: 2026/02/24 14:46:00 by sal-omar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_max_bits(t_stack_node *a)
{
	int	max;
	int	bits;

	max = 0;
	bits = 0;
	while (a)
	{
		if (a->index > max)
			max = a->index;
		a = a->next;
	}
	while ((max >> bits) != 0)
		bits++;
	return (bits);
}

void	radix_sort(t_stack_node **a, t_stack_node **b,
					t_ops_count *ops)
{
	int	bits;
	int	max_bits;
	int	i;
	int	size;

	bits = 0;
	max_bits = get_max_bits(*a);
	while (bits < max_bits)
	{
		i = 0;
		size = stack_size(*a);
		while (i++ < size)
		{
			if (((*a)->index >> bits) & 1)
				ra(a, ops);
			else
				pb(a, b, ops);
		}
		while (*b)
			pa(a, b, ops);
		bits++;
	}
}
