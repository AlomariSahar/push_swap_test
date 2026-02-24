/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sal-omar <sal-omar@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 10:00:00 by sal-omar          #+#    #+#             */
/*   Updated: 2026/02/24 11:50:00 by sal-omar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_stack_node *a)
{
	t_stack_node	*node;
	t_stack_node	*nextnode;
	long long		mistakes;
	long long		total_pairs;

	mistakes = 0;
	total_pairs = 0;
	node = a;
	while (node)
	{
		nextnode = node->next;
		while (nextnode)
		{
			total_pairs++;
			if (node->index > nextnode->index)
				mistakes++;
			nextnode = nextnode->next;
		}
		node = node->next;
	}
	if (total_pairs == 0)
		return (0.0);
	return ((double)mistakes / (double)total_pairs);
}

bool	is_sorted(t_stack_node *a)
{
	if (!a)
		return (true);
	while (a->next)
	{
		if (a->value > a->next->value)
			return (false);
		a = a->next;
	}
	return (true);
}
