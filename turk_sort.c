/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk_sort.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sal-omar <sal-omar@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 10:00:00 by sal-omar          #+#    #+#             */
/*   Updated: 2026/02/24 14:40:00 by sal-omar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate_both(t_stack_node **a, t_stack_node **b,
					t_stack_node *cheapest_node, t_ops_count *ops)
{
	if (!*a || !*b || !cheapest_node)
		return ;
	while (*a != cheapest_node && *b != cheapest_node->target_node)
		rr(a, b, ops);
	current_index(*a);
	current_index(*b);
}

void	rev_rotate_both(t_stack_node **a, t_stack_node **b,
						t_stack_node *cheapest_node,
						t_ops_count *ops)
{
	if (!*a || !*b || !cheapest_node)
		return ;
	while (*a != cheapest_node && *b != cheapest_node->target_node)
		rrr(a, b, ops);
	current_index(*a);
	current_index(*b);
}

void	prep_for_push(t_stack_node **stack, t_stack_node *top_node,
						char stack_name, t_ops_count *ops)
{
	int	is_top_half;

	if (!*stack || !top_node)
		return ;
	is_top_half = (top_node->pos <= (stack_size(*stack) / 2));
	while (*stack != top_node)
	{
		if (is_top_half)
		{
			if (stack_name == 'a')
				ra(stack, ops);
			else
				rb(stack, ops);
		}
		else
		{
			if (stack_name == 'a')
				rra(stack, ops);
			else
				rrb(stack, ops);
		}
	}
	current_index(*stack);
}

void	move_a_to_b_turk(t_stack_node **a, t_stack_node **b,
						t_ops_count *ops)
{
	t_stack_node	*cheapest_node;

	if (!*a)
		return ;
	cheapest_node = get_cheapest(*a);
	if (cheapest_node->pos <= (stack_size(*a) / 2)
		&& cheapest_node->target_node->pos <= (stack_size(*b) / 2))
		rotate_both(a, b, cheapest_node, ops);
	else if (cheapest_node->pos > (stack_size(*a) / 2)
		&& cheapest_node->target_node->pos > (stack_size(*b) / 2))
		rev_rotate_both(a, b, cheapest_node, ops);
	prep_for_push(a, cheapest_node, 'a', ops);
	prep_for_push(b, cheapest_node->target_node, 'b', ops);
	pb(a, b, ops);
}

void	move_b_to_a_turk(t_stack_node **a, t_stack_node **b,
						t_ops_count *ops)
{
	if (!*b)
		return ;
	prep_for_push(a, (*b)->target_node, 'a', ops);
	pa(a, b, ops);
}
