/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_a_to_b.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sal-omar <sal-omar@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 10:00:00 by sal-omar          #+#    #+#             */
/*   Updated: 2026/02/24 13:31:39 by sal-omar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	set_target_a(t_stack_node *a, t_stack_node *b)
{
	t_stack_node	*curr_b;
	t_stack_node	*target_node;
	long			best_match;

	while (a)
	{
		best_match = LONG_MIN;
		curr_b = b;
		while (curr_b)
		{
			if (curr_b->value < a->value && curr_b->value > best_match)
			{
				best_match = curr_b->value;
				target_node = curr_b;
			}
			curr_b = curr_b->next;
		}
		if (best_match == LONG_MIN)
			a->target_node = find_highest(b);
		else
			a->target_node = target_node;
		a = a->next;
	}
}

static void	update_push_cost(t_stack_node *a, int len_a, int len_b)
{
	int	cost_a;
	int	cost_b;

	cost_a = a->pos;
	if (a->pos > len_a / 2)
		cost_a = len_a - a->pos;
	cost_b = a->target_node->pos;
	if (a->target_node->pos > len_b / 2)
		cost_b = len_b - a->target_node->pos;
	if ((a->pos <= len_a / 2 && a->target_node->pos <= len_b / 2)
		|| (a->pos > len_a / 2 && a->target_node->pos > len_b / 2))
	{
		if (cost_a > cost_b)
			a->push_cost = cost_a;
		else
			a->push_cost = cost_b;
	}
	else
		a->push_cost = cost_a + cost_b;
}

void	cost_analysis_a(t_stack_node *a, t_stack_node *b)
{
	int	len_a;
	int	len_b;

	len_a = stack_size(a);
	len_b = stack_size(b);
	while (a)
	{
		update_push_cost(a, len_a, len_b);
		a = a->next;
	}
}

void	set_cheapest(t_stack_node *a)
{
	long			cheap;
	t_stack_node	*best_node;
	t_stack_node	*curr;

	if (!a)
		return ;
	cheap = LONG_MAX;
	curr = a;
	while (curr)
		(curr++)->cheapest = false;
	curr = a;
	while (curr)
	{
		if (curr->push_cost < cheap)
		{
			cheap = curr->push_cost;
			best_node = curr;
		}
		curr = curr->next;
	}
	best_node->cheapest = true;
}

void	init_nodes_a(t_stack_node *a, t_stack_node *b)
{
	current_index(a);
	current_index(b);
	set_target_a(a, b);
	cost_analysis_a(a, b);
	set_cheapest(a);
}
